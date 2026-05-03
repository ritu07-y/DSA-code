#include<iostream>
using namespace std;

int main()
{
    int i=10;
    int *p = &i;

    cout<<"Adddress of i:" << &i <<endl;
    cout << "Address of p:" << &p <<endl;
    cout << "value of the p:" << *p <<endl;
    return 0;
}