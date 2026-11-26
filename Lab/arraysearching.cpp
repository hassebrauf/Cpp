#include<iostream>
using namespace std;
bool linearSearch(int arr[], int key, int size);
bool binaySearch(int arr[], int key, int size);
int main()
{
    int value[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int size = sizeof(value) / sizeof(int);
    int key;
    cout <<"Enter the value that you want to check: ";
    cin >>key;
    bool isFound = binaySearch(value, key, size);
    if (isFound){
        cout <<"Value found"<<endl;
    } else{
        cout <<"Value not found"<<endl;
    }
    return 0;
}
bool linearSearch(int arr[], int key, int size){
    for(int i = 0; i < size; i++){
        if(arr[i] == key){
            return true;
        }
    }
    return false;
}
bool binaySearch(int arr[], int key, int size){
    int start = 0;
    int end = size - 1;
    while(start <= end){
        int mid = (start + end) / 2;
        if(key == arr[mid]){
            return true;
        } else if(key < arr[mid]){
            end = mid - 1;
        } else{
            start = mid + 1;
        }
    }
    return false;
}