//create an stack using vector

#include<bits/stdc++.h>
using namespace std;

class Stack
{
    vector<int> v;

    public:
    void push(int num)
    {
        v.push_back(num);
    }

    void pop()
    {
        v.pop_back();
    }

    int top()
    {
        return v[v.size() - 1];
    }

    bool isempty()
    {
        return v.size() == 0;
    }
};

int main()
{
    Stack st;

    st.push(5);
    st.push(10);
    st.push(15);
    st.push(20);

    cout << st.top() << endl;
    st.pop();
    cout << st.top() << endl;

    while(!isempty())
    {
        cout << st.top() << " ";
        s.pop();
    }
    return 0;
}