#include<iostream>
using namespace std;
void printTable(int arr[], int table_size);
void LinearProbing(int arr[], int n, int table_size)
{
    int i, element, j, HashKey;
    for(i = 0; i < n; i++)
    {
        cout << "Enter element [" << i+1 << "]: ";
        cin >> element;
        j = 0;
        while(true)
        {
            HashKey = ((element % table_size) + j) % table_size;
            if(arr[HashKey] == -1)
            {
                arr[HashKey] = element;
                break;
            }
            else
                j++;
        }
    }
    printTable(arr,table_size);
}

int main()
{
    int table_size, i, n;
    int arr[10];
    cout << "Enter the table size: ";
    cin >> table_size;
    cout << "Enter the number of elements: ";
    cin >> n;
    for(i = 0; i < table_size; i++)
        arr[i] = -1;
    
    LinearProbing(arr, n, table_size);
    
    return 0;
}
void printTable(int arr[], int table_size)
{
	cout << "Hash Table:\n";
    cout << "Index     Value\n";
    for(int i = 0; i < table_size; i++)
        cout << i << "     " << arr[i] << endl;
}



