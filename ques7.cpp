#include<bits/stdc++.h>
#include<iostream>
using namespace std;
void prime(int n)
{
    int count=0;
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            count++;
        }
    }

    
        if(count==2)
        {
          cout<<"prime";
        }
        else{
        cout<<"not prime";
            }
    }
bool checkprime(int n)
{
    int cnt=0;
    for(int i=1;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            cnt++;
            if(n/i!=i)
            {
                cnt++;
            }
        }
    }
    if(cnt==2)
    {
        return true;
    }
    else{
        return false;
    }
}


int main()
{
    int n;
    cin>>n;
    //prime(n);
    checkprime(n);
    return 0;
}