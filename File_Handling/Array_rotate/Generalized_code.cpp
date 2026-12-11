#include <iostream>
using namespace std;
void rotate(int*array, const int size, int k);
void print(const int *array, const int size)
{
    cout << "Array contents: ";
    for (int i{}; i < size; ++i)
        cout << array[i] << " ";
}
int main()
{
    int k{};
    int size{};
    cout << "Enter the array size: ";
    cin >> size;
    int *array = new int[size];
    cout << "Please enter the array elements: ";
    for (int i{}; i < size; ++i)
        cin >> array[i];

    print(array, size);
    cout << "\nHow many times to rotate the array: ";
    cin >> k;
    if(k > size){
        k = k % size;
    }
    
    rotate(array, size, k);
    print( array, size);
    delete[] array;
    return 0;
}
void rotate(int *array, const int size, int k){
    while (k--)
    {
        cout << endl
             << k << ": ";
        int temp{array[0]};
        for (int i{}; i < size - 1; ++i)
            array[i] = array[i + 1];
        array[size - 1] = temp;
    }
}
//Array contents: 1 2 3 4 5 6 7 8 9 10 11 
// How many times to rotate the array: 8
//0: Array contents: 9 10 11 1 2 3 4 5 6 7 8 