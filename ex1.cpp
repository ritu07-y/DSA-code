#include<iostream>
using namespace std;
int main()
{
    int rows,cols;
    cout<<"How many vertices:"<<endl;
    cin>>rows;
    cols=rows;
    int adj[rows][cols];
    for(int i=0;i<rows;i++)
    { 
        for(int j=0;j<cols;j++)
        {
            cout<<"Is there is a path from V["<<i+1<<"] to V["<<j+1<<"]?(y/n):";
            char ch;
            cin>>ch;
            adj[i][j]=(ch=='y')?1:0;//y aya toh 1 no aya toh 0
        }
    }

    cout<<"Adjacency matrix:"<<endl;
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
          cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}