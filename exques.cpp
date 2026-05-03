#include<iostream>
using namespace std;
int main()
{
    int p,q,r,s,i,j,A[5][5],B[5][5],C[5][5];
    cout<<"enter the rows and the coulmns of the matrix A:"<<endl;
    cin>>p>>q;
    cout<<"Enter the rows and column of the matrix B:"<<endl;
    cin>>r>>s;
    if((p!=r) && (q!=s))
    {
        cout<<"Matrices are not added:"<<endl;
        exit(0);
    }

    cout<<"Enter the element of the matrix A:";
    for(int i=0;i<p;i++)
    {
        for(int j=0;j<q;j++)
        {
            cin>>A[i][j];
        }
    }
    cout<<"enter the elemnet of the matrix B"<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<r;j++)
        {
            cin>>B[i][j];
            for(int i=0;i<p;i++){
                for(int j=0;j<q;j++)
                {
                    C[i][j]=A[i][j]+B[i][j];
                }
            }
            
        }
    }
  cout<<"Sum of the matrix:"<<" ";
  for(int i=0;i<p;i++)
  {
    for(int j=0;j<q;j++)
    {
        cout<<C[i][j]<<" ";
        cout<<endl;
    }
  }
  return 0;
}