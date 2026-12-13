#include<iostream>
#include "date.h"
using namespace std;
int main(){
    Date date1(20,10,2026), date2{date1};
   // date1.inrementDay();		//Increment day by 1
    date1.print();			//It prints 20-10-2026
    date1.printLong();			//It prints October 20, 2026
    
    return 0;
} 
