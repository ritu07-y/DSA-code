#include<iostream>
using namespace std;
int main()
{
    int rows,cols,count;
    cout<<"How many vertices:";
    cin>>rows;
    cols=rows;
     int adj[rows][cols];
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            cout<<"IS there is path from<<V["<<(i+1)<<"]V<<["<<(j+1)<<"]<<yes/no:";
            char ch;
            cin>>ch;
            adj[i][j]=(ch=='y')?1:0;
        }
    }
    cout<<"adjacency matrix is:"<<endl;
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++){
    
    count=rows+cols;
        }
    }
    //check matrix is equal or not
    if(rows==cols)
    {
        cout<<"Matrix is equal:"<<endl;
    }
    else
    {
        cout<<"Not equal";
    }
    return 0;
   

}