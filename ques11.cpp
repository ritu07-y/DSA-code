#include<iostream>
using namespace std;
void positiveANDnegative(int n)
{
    if(n<0)
    {
        cout<<"Negative";
    }else{
        cout<<"Positive";
    }
}
void check(int n)
{
    if(n>>31 == 0)
    {
        cout<<n<<"is positive."<<endl;
    }
    else{
        cout<<n<<"is negative."<<endl;
    }
}



int main()
{
    int n;
    cin>>n;
    //positiveANDnegative(n);
    check(n);
    return 0;
}