#include<iostream>
using namespace std;
void EvenOROdd(int n)
{
    if(n%2==0)
    {
        cout<<"even";
    }
    else{
        cout<<"Odd";
    }
}
int solve(int n)
{
    if((n & 1)==0)
    {
        return 0;
    }
    else{
        return 1;
    }
}



int main()
{
    int n;
    cin>>n;
    //EvenOROdd(n);
    if(solve(n)==0)
    {
        cout<<n<<"is even";
    }
    else{
        cout<<n<<"is odd";
    }
    return 0;
}