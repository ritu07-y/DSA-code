#include<iostream>
using namespace std;
bool ispalindrome(int n)
{
    int rev=0;
    int temp=n;
    while(temp>0)
    {
      rev=rev*10+temp%10;
      temp/=10;
    }
    if(n==rev) return true;
    return false;
}

int main()
{
    int min;
    cin>>min;
    int max;
    cin>>max;
    for(int i=min;i<=max;i++)
    {
        if(ispalindrome(i))
        {
            cout<<i<<" ";
        }
    }
    return 0;
}
the time complexity ids:O(N)
and the space complexity is:O(1)