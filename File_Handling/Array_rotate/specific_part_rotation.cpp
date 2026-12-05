#include <iostream>
using namespace std;
void rotate(int *array, const int start, const int end, int k);
void print(const int *array, const int size){
    cout << "Array contents: ";
    for (int i{}; i < size; ++i)
        cout << array[i] << " ";
}
int main()
{
    int k{}, start{}, end{};
    const int size{10};
    int array[10]{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    print(array, size);
    cout << "\nHow many times to rotate the array: ";
    cin >> k;
    cout << "\nAlso enter the starting and ending indexes of the array that you want to rotate: ";
    cin >> start >> end;
    if (k > size)
    {
        k = k % size;
    }

    rotate(array, start, end, k);
    print(array, size);
    return 0;
}
void rotate(int *array, const int start, const int end, int k)
{
    while (k--)
    {
        cout << endl
             << k << ": ";
        int temp{array[start]};
        for (int i{start}; i < end; ++i)
            array[i] = array[i + 1];
        array[end] = temp;
    }

}
