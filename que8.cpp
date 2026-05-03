//find the prime number in a given range
#include<bits/stdc++.h>
#include<iostream>
using namespace std;
bool primeNumber(int n)
{
    if(n==1)
    {
        return false;
    }
    for(int i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            return false;
        }
        
    
    }
     return true;
}
    void PrintPrimerange(int a,int b)
    {
        for(int i=a;i<=b;i++)
        {
            if(primeNumber(i))
            {
                cout<<i<<" ";
            }
        }
    }

int main()
{
    int a,b;
    cin>>a>>b;
    PrintPrimerange(a,b);
    return 0;
}