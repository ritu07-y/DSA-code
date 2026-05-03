#include<iostream>
using namespace std;
int main()
{
    int i,j,r1,c1,r2,c2,k,A[5][5],B[5][5],C[5][5];
    cout<<"Enter number of rows and columns os A matrix:"<<endl;
    cin>>r1>>c1;
    cout<<"Enter number of rows and column of B matrix:"<<endl;
    cin>>r2>>c2;
    if(c1!=r2)
    {
        cout<<"connot be multiplied"<<endl;
        exit(0);

    }
    
    
   // cout<<"first matrix:"<<endl;
   cout<<"enter the elementof matrix A:";
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            cin>>A[i][j];
           //A[i][j]=i+1;
           //B[i][j]=j+1;
        }
    }

    cout<<"enter the elementof matrix B:";
    for(int i=0;i<r2;i++)
    {
        for(int j=0;j<c2;j++)
        {
            cin>>B[i][j];
          
        }
    }
     for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
        {  
            C[i][j]=0;

            for(k=0;k<r2;k++)
            {
            C[i][j]+=A[i][k]*B[k][j];
        }
        }
        cout<<endl;
    }
     cout<<"the multiplication of the two matrix is:"<<endl;
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
        {
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;



}