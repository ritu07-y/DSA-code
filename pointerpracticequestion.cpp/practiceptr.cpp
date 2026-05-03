#include<iostream>
using namespace std;

int main()
{


    int a=7;
    int *c=&a;
    c=c+1;
    cout<<a<<" "<<*c<<endl;


    /*c tries to read the value at the new, unknown memory location — which could be:

Some random garbage value

Zero (if you're lucky)

Could even cause your program to crash (if memory access is invalid)*/
}
