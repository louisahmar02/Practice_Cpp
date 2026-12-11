#include<iostream>

int main(){
    // Fixed size array with initial values 0 to 9
    int arr[11]{0,1,2,3,4,5,6,7,8,9};
    int size = 10;          // Actual number of elements we are using
    int rotate = 9;         // Number of positions to rotate

    // right starts from the position after the rotate point
    int right = size - rotate;
    int left = 0;           // left starts from the beginning

    // Single while loop that swaps elements to achieve rotation
    while(left < size){
        // Swap the elements at left and right positions
        int copy = arr[right];
        arr[right] = arr[left];
        arr[left] = copy;

        left++;             // Move left pointer forward

        // Move right pointer forward only if it is still within bounds
        if(right < size) ++right;
    }

    // Print the rotated array
    for(int i{}; i < size; ++i){
        std::cout << arr[i] << " ";
    }
}
