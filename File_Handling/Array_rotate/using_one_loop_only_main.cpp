#include <iostream>
using namespace std;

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

    cout << "Array contents: ";
    for (int i{}; i < size; ++i)
        cout << array[i] << " ";
    cout << endl;

    cout << "How many times to rotate the array (left): ";
    cin >> k;

    // Handle k larger than size
    if (size != 0)
        k = k % size;

    // Rotate left by k using only ONE main loop + temporary array
    if (k != 0 && size != 0)
    {
        int *temp = new int[size];

        // Single loop that places every element in its new position
        for (int i{}; i < size; ++i)
        {
            int newIndex = (i - k + size) % size;
            temp[newIndex] = array[i];
        }

        // Copy back
        for (int i{}; i < size; ++i)
            array[i] = temp[i];

        delete[] temp;
    }

    cout << "After rotation: ";
    for (int i{}; i < size; ++i)
        cout << array[i] << " ";
    cout << endl;

    delete[] array;
    return 0;
}
