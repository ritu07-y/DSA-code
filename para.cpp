#include<iostream>
using namespace std;

class A
{
    public:
    int val;

    A(int val)
    {
        this->val=val;
    }
};

int main()
{
    //creating object with a parameter
    A a(10);
    cout<<a.val;
    return 0;
}