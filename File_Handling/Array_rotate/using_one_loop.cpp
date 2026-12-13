#include<iostream>

int main(){

    int arr[11]{0,1,2,3,4,5,6,7,8,9};
    int size = 10;        
    int rotate = 9;        


    int right = size - rotate;
    int left = 0;           

    while(left < size){

        int copy = arr[right];
        arr[right] = arr[left];
        arr[left] = copy;

        left++;          

        if(right < size) ++right;
    }

    for(int i{}; i < size; ++i){
        std::cout << arr[i] << " ";
    }
}
