
#include<iostream>
using namespace std;
void first(int* arr, int size, int count) ;
void reverse(int* arr, int size, int count) ;
void print(int* arr, int size);
int main(){
    int arr[11]{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
    int size = sizeof(arr) / sizeof(arr[0]);
    print(arr, size);
    int count;
    cin >> count;
    while(count!=0){

    int arr[11]{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Please enter the count for the rotation: ";
    if(count >= size)
    count = count % size;
    cout << "count: " << count << endl;
    if(count > size/2)
    reverse(arr, size, count);
    else
    first(arr, size, count);
    print(arr, size);
    cin >> count;
    }
    return 0;
}
void first(int* arr, int size, int count){
    for(int i{}; i < count; ++i){
        int temp = arr[i];
        arr[i] = arr[size-count+i];
        arr[size-count+i] = temp;
    }
}

void reverse(int* arr, int size, int count){
    int start = 0;
    int end = size - 1;
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    first(arr, size,size - count + 1);
}

void print(int* arr, int size){
    cout << "Array contents: ";
    for(int i{}; i < size; ++i){
        cout << arr[i] << " " ;
    }
    cout << endl;
}