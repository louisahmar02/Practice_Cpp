#include<iostream>
using namespace std;

// Function declarations
void right_reverse(int* arr, int count, int size);
void left_reverse(int* arr, int count, int size);
void reverse(int* , int ) ;
void print(int* , int );

int main(){
    int count;
    cout << "Please enter the count for the rotation: ";
    cin >> count;

    while(count != 0){
        int arr[10]{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
        int size = sizeof(arr) / sizeof(arr[0]);

        print(arr, size);  

        if(count > size)
            count = count % size;

        cout << "count: " << count << endl;

        reverse(arr, size);         
        print(arr, size);

        left_reverse(arr, count, size);  
        print(arr, size);

        right_reverse(arr, count, size); 
        print(arr, size);

        cout << "Please enter the count for the rotation: ";
        cin >> count;
    }
    return 0;
}

void right_reverse(int* arr, int count, int size){
    int x = (size - count) / 2;  
    int i{count}, c{};

    while(x--){
        int temp = arr[i];
        arr[i] = arr[size - 1 - c];
        arr[size - 1 - c] = temp;

        ++c;
        ++i;
    }
}

void left_reverse(int* arr, int count, int size){
    int x = count / 2;   // Number of swaps needed
    int i{};

    while(x--){
        int temp = arr[i];
        arr[i] = arr[count - 1 - i];
        arr[count - 1 - i] = temp;
        ++i;
    }
}

void reverse(int* arr, int size){
    for(int i{}; i < size / 2; ++i){
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

void print(int* arr, int size){
    cout << "Array contents: ";
    for(int i{}; i < size; ++i){
        cout << arr[i] << " " ;
    }
    cout << endl;
}
