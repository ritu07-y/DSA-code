//sorted insert

#include<bits/stdc++.h>
using namespace std;

void sortedInsert(stack<int>& s, int num)
{
    if(s.top() < num)
    {
        s.push(num);
        return;
    }

    int x = s.top();
    s.pop();

    //recursive call
    sortedInsert(s, num);
    s.push(x);
}

int main()
{
    stack<int>st;
    
    st.push(1);
    st.push(5);
    st.push(8);

    sortedInsert(st, 4);
    while(!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}