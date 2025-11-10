#include<iostream>
using namespace std;

void DoubleProbing(int arr[], int n, int table_size)
{
    int i, element, j, HashKey, R, flag, t;
    
    // Find the largest prime number less than table_size
    for(R = table_size - 1; R > 1; R--)
    {
        flag = 0;
        for(t = 2; t < R; t++)
        {
            if(R % t == 0)
            {
                flag = 1;
                break;
            }
        }
        if(flag == 0)
            break;
    }
    cout << "Largest Prime Number = " << R << endl;

    // Inserting elements into the hash table
    for(i = 0; i < n; i++)
    {
        cout << "Enter element [" << i << "]: ";
        cin >> element;
        j = 0;
        while(true)
        {
            HashKey = ((element % table_size) + (j * (R - (element % R)))) % table_size;
            if(arr[HashKey] == -1)
            {
                arr[HashKey] = element;
                break;
            }
            else
                j++;
        }
    }

    // Displaying the hash table
    cout << "Hash Table:\n";
    cout << "Index     Value\n";
    for(i = 0; i < table_size; i++)
        cout << i << "     " << arr[i] << endl;
}

int main()
{
    int table_size, i, n;
    int arr[10];
    
    cout << "Enter the table size: ";
    cin >> table_size;
    
    cout << "Enter the number of elements: ";
    cin >> n;

    // Initialize the array to -1 (empty spots)
    for(i = 0; i < table_size; i++)
        arr[i] = -1;
    
    // Call the DoubleProbing function
    DoubleProbing(arr, n, table_size);
    
    return 0;
}

