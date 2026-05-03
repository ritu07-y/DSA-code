#include<iostream>
using namespace std;
void print9(int n)
{
    for(int i=0;i<n;i++)
    {
      
        //space
        for(int j=0;j<n-i-1;j++)
        {
            cout<<" ";
        }

        //value
        char ch='A';
        int breakpoint=(2*i+1)/2;
        for(int j=1;j<=2*i+1;j++)

        {
            cout<<ch;
            if(j<=breakpoint) ch++;
            else ch--;
        }
         for(int j=0;j<n-i-1;j++)
        {
            cout<<" ";
        }
        cout<<endl;
    }
}
void print10(int n)
{
    
    for(int i=0;i<n;i++)
    {
        for(char ch='E'-i;ch<='E';ch++)
        {
          cout<<ch<<" ";
            
        }
        cout<<endl;

    }
} 
void print11(int n)
{
    int inis=0;
    for(int i=0;i<n;i++)
    {   //stars
        for(int j=1;j<=n-i;j++)
        {
            cout<<"*";
        }
        //space
        for(int j=0;j<inis;j++)
        {
            cout<<" ";
        }
          for(int j=1;j<=n-i;j++)
        {
            cout<<"*";
        }
        inis+=2;
        cout<<endl;
         
    }
    inis=2*n-2;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        //space
        for(int j=0;j<inis;j++)
        {
            cout<<" ";
        }
          for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        inis-=2;
        cout<<endl;
         

    }
} 
void print12(int n)
{
    int ins=2*n-2;
    for(int i=1;i<=2*n-1;i++)
    {
        int stars=i;
        if(i>n) stars=2*n-i;
        //stars
        for(int j=1;j<=stars;j++)
        {
            cout<<"*";
        }
        //space
        for(int j=1;j<=ins;j++)
        {
            cout<<" ";
        }
        //stars
         for(int j=1;j<=stars;j++)
        {
            cout<<"*";
        }
        cout<<endl;
        if(i<n) ins-=2;
        else ins+=2;

    }
    
} 
 void print13(int n)
 {
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==0 || j==0 || i==n-1 || j==n-1)
            {
                cout<<"*";

            }
             else cout<<" ";
           
        }
        cout<<endl;
    }
 }
void print14(int n)
{
    for(int i=0;i<2*n-1;i++)
    {
        for(int j=0;j<2*n-1;j++)
        {
            int top=i;
            int left=j;
            int right=(2*n-2)-j;
            int down=(2*n-2)-i;
            cout<<(n-min(min(top,left),min(right,down)));
        }
        cout<<endl;
    }
} 
 int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        print14(n);
    }
    return 0;
}