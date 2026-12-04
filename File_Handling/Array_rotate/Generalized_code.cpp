#include<iostream>
using namespace std;
int main(){
  int k{};
  const int size{20};
  int *array {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};#include <iostream>
using namespace std;
void rotate(int*array, const int size, int k);
int main()
{
    int k{};
    const int size{10};
    int array[10]{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    cout << "Array contents: ";
    for (int i{}; i < size; ++i)
        cout << array[i] << " ";
    cout << "\nHow many times to rotate the array: ";
    cin >> k;
    if(k > size){
        k = k % size;
    }
    
    rotate(array, size, k);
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

    cout << "Array contents: ";
    for (int i{}; i < size; ++i)
        cout << array[i] << " ";
}
  cout << "Array contents: ";
  for(int i{}, i < size; ++i)
    cout << array[i] << " ";
  cout << "How many times to rotate the array: ";
  cin >> k;
  while(k--){
    int temp {array[0]};
    for(int i {}; i < size-1; ++i)
      array[i] = array[i+1];
    }
  cout << "Array contents: ";
  for(int i{}, i < size; ++i)
    cout << array[i] << " ";
  return 0;
}
