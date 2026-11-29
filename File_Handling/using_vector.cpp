#include<iostream>
#include<fstream>
#include<vector>
void reverseArray(vector<int>, int);
using namespace std;
int main(){
    int temp{}, size{};
    cout << "Enter the size of the array: ";
    cin >> size;
    vector<int> array(size);
    fstream obj;
    obj.open("array.txt", ios::out);
    if(!obj){
        cout << "File not opened!";
        return 0;
    }
    
     cout << "Enter array elements: ";
     for(int i{}; i < size; ++i) {
        cin >> temp;
        obj << temp << " ";
    }
    obj.close();

    obj.open("array.txt", ios::in);
    if(!obj){
        cout << "File not opened!";
        return 0;
    }
    int i{};
    cout << "Output from file: ";
    while(obj >> temp){
        cout << temp << " ";
        array[i] = temp;
        i++;
    }
    obj.close();

    cout << "\nReversed array: ";
    reverseArray(array, size);
    for(i = 0; i < size; ++i){
        cout << array[i] << " ";
    }

    // delete[] array;
    return 0;

}

void reverseArray(vector<int> arr, int size){
    int temp {};
    for(int i{}; i < size/2; ++i){
        int temp {};
        temp = arr[i];
        arr[i] = arr[size-1-i];
        arr[size-1-i] = temp;

    }

}
