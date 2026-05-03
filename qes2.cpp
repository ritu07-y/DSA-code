#include<iostream>
using namespace std;
int main()
{
    int mat1[3][3],mat2[3][3],mat3[3][3];
     /* Initializing Mat1 and Mat2 */
   // cout<<"enter the element:";
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            //cout<<"path from V["<<(i+1)"] to V["<<(j+1)<<"]?(y/n)";
            //char ch;
            //cin>>ch;
            mat1[i][j]=i+1;
            mat2[i][j]=j+1;
        }
    }
        //adding matrices mat1 and mat2

        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                mat3[i][j]=mat2[i][j]-mat1[i][j];
            }
        }

        cout<<"First matrix:"<<endl;
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cout<<mat1[i][j]<<" ";
            }
            cout<<endl;
        }

       
        cout<<"second matrix:"<<endl;
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cout<<mat2[i][j]<<" ";
            }
            cout<<endl;
        }

        cout<<"third matrix=second matrix-first matrix:"<<endl;
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                cout<<mat3[i][j]<<" ";
            }
            cout<<endl;
        }
        return 0;

    }
