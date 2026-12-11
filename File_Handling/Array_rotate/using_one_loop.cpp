#include<iostream>
using namespace std;
void right_reverse(int* arr, int count, int size);
void left_reverse(int* arr, int count, int size);
void reverse(int* , int ) ;
void print(int* , int );
int main(){
    int count;
     cout << "Please enter the count for the rotation: ";
    cin >> count;
    while(count!=0){
    int arr[10]{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(arr) / sizeof(arr[0]);
    print(arr, size);

    if(count > size)
    count = count % size;
    cout << "count: " << count << endl;
    reverse(arr, size);
     print(arr,size);
    
    left_reverse(arr, count, size);
     print(arr,size);
    
    right_reverse(arr, count, size);
    print(arr,size);
     cout << "Please enter the count for the rotation: ";
    cin >> count;
    }
    return 0;
}
void right_reverse(int* arr, int count, int size){
    int x = (size -count)/2;
    int i{count}, c{};
    while(x--){
        int temp = arr[i];
        arr[i] = arr[size-1-c];
        arr[size-1-c] = temp;
        // cout << "enter c:  " << c << " " << temp << " " << arr[i] << endl;

        ++c;
        ++i;

    }
    // cout << count << " " << size << " " << x << " " << i << endl;
}

void left_reverse(int* arr, int count, int size){
    int x = count/2;
    int i{};
    while(x--){
        int temp = arr[i];
        arr[i] = arr[count-1-i];
        arr[count-1-i] = temp;
        ++i;
    }
    
}
void reverse(int* arr, int size){
    for(int i{}; i < size/2; ++i){
        int temp = arr[i];
        arr[i] = arr[size-1-i];
        arr[size-1-i] = temp;
    }
}

void print(int* arr, int size){
    cout << "Array contents: ";
    for(int i{}; i < size; ++i){
        cout << arr[i] << " " ;
    }
    cout << endl;
}

/*Please enter the count for the rotation: 5
Array contents: 1 2 3 4 5 6 7 8 9 10 
count: 5
Array contents: 10 9 8 7 6 5 4 3 2 1 
Array contents: 6 7 8 9 10 5 4 3 2 1 
Array contents: 6 7 8 9 10 1 2 3 4 5 
Please enter the count for the rotation: 7
Array contents: 1 2 3 4 5 6 7 8 9 10 
count: 7
Array contents: 10 9 8 7 6 5 4 3 2 1 
Array contents: 4 5 6 7 8 9 10 3 2 1 
Array contents: 4 5 6 7 8 9 10 1 2 3 
Please enter the count for the rotation: 15
Array contents: 1 2 3 4 5 6 7 8 9 10 
count: 5
Array contents: 10 9 8 7 6 5 4 3 2 1 
Array contents: 6 7 8 9 10 5 4 3 2 1 
Array contents: 6 7 8 9 10 1 2 3 4 5 
Please enter the count for the rotation: 12
Array contents: 1 2 3 4 5 6 7 8 9 10 
count: 2
Array contents: 10 9 8 7 6 5 4 3 2 1 
Array contents: 9 10 8 7 6 5 4 3 2 1 
Array contents: 9 10 1 2 3 4 5 6 7 8 
Please enter the count for the rotation: 99
Array contents: 1 2 3 4 5 6 7 8 9 10 
count: 9
Array contents: 10 9 8 7 6 5 4 3 2 1 
Array contents: 2 3 4 5 6 7 8 9 10 1 
Array contents: 2 3 4 5 6 7 8 9 10 1 
Please enter the count for the rotation: */