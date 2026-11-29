#include<iostream>
#include<fstream>
#include<vector>
using namespace std;
int main(){
    int temp{};
    vector<int> numbers;
    fstream obj;
    obj.open("array.txt", ios::out);
    if(!obj){
        cout << "File not opened!";
        return 0;
    }
    
     cout << "Enter array elements: ";
     while (cin >> temp) {
        numbers.push_back(temp); 
    }

    for (int num : numbers) {
        obj << num << " ";
    }
    obj.close();

    obj.open("array.txt", ios::in);
    if(!obj){
        cout << "File not opened!";
        return 0;
    }
    temp = 0;
    cout << "Output from file: ";
    while(obj >> temp){
        cout << temp << " ";
    }
    obj.close();



}
