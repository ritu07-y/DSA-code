#include<iostream>
using namespace std;
int main()
{
    int m,n,arr[10][10];
    cout<<"enter the rows and column of the matrix:";
    cin>>m>>n;
    cout<<"enter the array element:";
    for(int i=0;i<m;i++)
    
        for(int j=0;j<n;j++)
        
           // cout<<V["<<i+1<<"] to <<V["<<j+1<<"]<<endl;
            cin>>arr[i][j];
            cout<<"Matrix:"<<endl;
        
    
        for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        
           
            cout<<arr[i][j];
            cout<<endl;
        
    }
    // Check if the matrix is square
 
        if(m==n)
        {
            cout<<"matrix is square";
        }else{
            cout<<"not square:";
            return 0;
        }
        cout<<"The diagonal element are:"<<endl;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(i==j)
                cout<<arr[i][j]<<" ";
            }
            cout<<endl;
        }
    

        return 0;
}
    


