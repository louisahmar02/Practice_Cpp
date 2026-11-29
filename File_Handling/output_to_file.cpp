#include<iostream>
#include<fstream>
using namespace std;
int main(){
    fstream obj;
    obj.open("array.txt", ios::in | ios::out);
    if(!obj){
        cout << "File not opened!";
        return 0;
    }
    cout << "Enter array elements: ";

    for(int i{}; i < 10; i++){
        int temp{};
        cin >> temp;
        obj << temp << " ";
    }


}
