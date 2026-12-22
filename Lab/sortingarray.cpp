#include<iostream>
using namespace std;
int main()
{
    cout <<"Selection sort"<<endl<<endl;
    int arr[5] = {50, 20, 40, 10, 30};
    int minIndex, temp;
    for(int i = 0; i < 5 - 1; i++)
    {
        minIndex = i;
        for(int j = i + 1; j < 5; j++)
        {
            if(arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
    cout << "Ascending Order: ";
    for(int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    
    return 0;
}