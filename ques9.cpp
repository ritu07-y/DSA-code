#include<bits/stdc++.h>
#include<iostream>
using namespace std;
bool armstrong(int n)
{

    int rev=0,sum=0;
    int temp=n;
    
    
    while(n>0)
    {
        rev=n%10;
        sum+=(rev*rev*rev);
        n/=10;
    }
    if(sum==temp) return true;
    return false;
    
}
int main()
{
    int n;
    cin>>n;
    if(armstrong(n))
    {
        cout<<n<<"is an armstrong number"<<endl;
    }
    else{
        cout<<n<<"is not an amstrong number"<<endl;
    }
    return 0;
}