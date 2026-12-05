#include<iostream>
using namespace std;
int main(){
  int k{}, start{}, end{};
  const int size{20};
  int *array {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  cout << "Array contents: ";
  for(int i{}, i < size; ++i)
    cout << array[i] << " ";
  cout << "How many times to rotate the array: ";
  cin >> k;

cout << "\nAlso enter the starting and ending indexes of the array that you want to rotate: ";
cin >> start >> end; 
  while(k--){
    int temp {array[0]};
    for(int i {start}; i < end-1; ++i)
      array[i] = array[i+1];
    }
  // array[size-1] = temp;
  array[size-1] = temp;
  cout << "Array contents: ";
  for(int i{}, i < size; ++i)
    cout << array[i] << " ";
  return 0;
}
