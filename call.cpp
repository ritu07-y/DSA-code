#include<iostream>
using namespace std;

void increment(int num)
{
    num++;
    cout<<num<<endl;
}

int main()
{
    int n=9;
  

    increment(n);
    cout<<n<<endl;
    return 0;
}
