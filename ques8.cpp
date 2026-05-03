//perfect number 
#include<bits/stdc++.h>
#include<iostream>
using namespace std;
bool perfectNumber(int n)
{
    int sum=0;
    for(int i=1;i<n;i++)
    {
        if(n%i==0)
        {
            sum+=i;
        }
    }
    if(sum==n)
        return true;
    else return false;    
    }
//efficient solution
bool perfectnum(int n)
{
    int sum=0;
    for(int i=1;i*i<=n;i++)
    {
        if(n%i==0)
        {
            if(i*i==n || i==1)
            {
                sum+=i;
            }
            else{
                sum=sum+i+n/i;
            }
        }
    }
    if(sum==n) 
        return true;
    else return false;
}


int main()
{
    int n;
    cin>>n;
    //if(perfectNumber(n))
    if(perfectnum(n))
    {
        cout<<n<<"perfect number";
    }
    else{
        cout<<n<<"not a perfect number";
        } 
    
    return 0;
}