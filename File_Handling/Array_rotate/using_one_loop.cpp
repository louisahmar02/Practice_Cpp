#include <iostream>
using namespace std;

void print(const int *array, const int size)
{
    cout << "Array contents: ";
    for (int i{}; i < size; ++i)
        cout << array[i] << " ";
    cout << endl;
}

// Rotate left by k positions using only ONE loop (with temporary array)
void rotate(int *array, const int size, int k)
{
    if (size == 0)
        return;

    k = k % size;               // handle k >= size
    if (k == 0)
        return;

    int *temp = new int[size];

    // Single loop that places every element in its new position
    for (int i{}; i < size; ++i)
    {
        // New index after left rotation by k
        int newIndex = (i - k + size) % size;
        temp[newIndex] = array[i];
    }

    // Copy back
    for (int i{}; i < size; ++i)
        array[i] = temp[i];

    delete[] temp;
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

    cout << "How many times to rotate the array (left): ";
    cin >> k;

    rotate(array, size, k);

    cout << "After rotation: ";
    print(array, size);

    delete[] array;
    return 0;
}
