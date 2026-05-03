#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int Thirdlargest(vector<int> &arr)
{
    int n=arr.size();
    sort(arr.begin(),arr.end());

    for(int i=n-3;i>=0;i--)
    {
        if(arr[i]!=arr[n-2])
        {
            return arr[n-3];
        }
    }
    return -1;
}
int main()
{
    vector<int>arr={1,14,2,16,10,20};
    cout<<Thirdlargest(arr)<<endl;
    return 0;
}