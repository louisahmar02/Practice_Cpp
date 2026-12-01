#include <iostream>
#include <fstream>
void reverseArray(int *, int);
using namespace std;
int main()
{
    ifstream obj;
    ofstream copy;
    
    copy.open("copy_file.txt");
    obj.open("array.txt");
    if (!obj && !copy)
    {
        cout << "File not opened!";
        return 0;
    }
    char ch{};
    while (obj.get(ch))
    {
        copy.put(ch);
    }

    copy.close();
    obj.close();
    return 0;
}
