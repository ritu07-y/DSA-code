#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int Secondlargest(vector<int> &arr)
{ //[12,35,1,10,34,1]
    int n=arr.size();
    sort(arr.begin(),arr.end());
    // start from second last element as last element is the largest
    for(int i=n-2;i>=0;i--)
    {
      if(arr[i]!=arr[n-1])
      {
        return arr[i];
      }
    }//if no second laregest element is present in the array
    return -1;

}
int main()
{
    vector<int> arr={12,35,1,10,34,1};
    cout<<Secondlargest(arr);
    return 0;

}