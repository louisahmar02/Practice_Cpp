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

    // Keep taking input until user enters 0
    while(count != 0){
        int arr[10]{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
        int size = sizeof(arr) / sizeof(arr[0]);

        print(arr, size);   // Print original array

        // Handle case when count is larger than array size
        if(count > size)
            count = count % size;

        cout << "count: " << count << endl;

        reverse(arr, size);          // Step 1: Reverse the whole array
        print(arr, size);

        left_reverse(arr, count, size);  // Step 2: Reverse the left part (0 to count-1)
        print(arr, size);

        right_reverse(arr, count, size); // Step 3: Reverse the right part (count to size-1)
        print(arr, size);

        cout << "Please enter the count for the rotation: ";
        cin >> count;
    }
    return 0;
}

// Reverses the right portion of the array (from index 'count' to end)
void right_reverse(int* arr, int count, int size){
    int x = (size - count) / 2;   // Number of swaps needed
    int i{count}, c{};

    while(x--){
        // Swap elements from both ends of the right portion
        int temp = arr[i];
        arr[i] = arr[size - 1 - c];
        arr[size - 1 - c] = temp;

        ++c;
        ++i;
    }
}

// Reverses the left portion of the array (from index 0 to count-1)
void left_reverse(int* arr, int count, int size){
    int x = count / 2;   // Number of swaps needed
    int i{};

    while(x--){
        // Swap elements from both ends of the left portion
        int temp = arr[i];
        arr[i] = arr[count - 1 - i];
        arr[count - 1 - i] = temp;
        ++i;
    }
}

// Reverses the entire array
void reverse(int* arr, int size){
    for(int i{}; i < size / 2; ++i){
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

// Prints the array contents
void print(int* arr, int size){
    cout << "Array contents: ";
    for(int i{}; i < size; ++i){
        cout << arr[i] << " " ;
    }
    cout << endl;
}
