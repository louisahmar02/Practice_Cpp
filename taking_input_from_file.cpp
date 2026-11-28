// taking array input from user
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream obj;
    obj.open("array.txt");
    if(!obj){
        cout << "File not opened!";
        return 0;
    }
    

}
