//sorted insert 

#include<bits/stdc++.h>
using namespace std;


void sortedInsert(stack<int>& inputStack, int element)
{
    if(inputStack.empty() || inputStack.top() < element)
    {
        inputStack.push(element);
        return ;

    }

    int num = inputStack.top();
    inputStack.pop();

    sortedInsert(inputStack, element);
    inputStack.push(num);

}



void sortStack(stack<int>& stack)
{
    //base case
    if(stack.empty())
    {
        return;
    }

    int num = stack.top();
    stack.pop();

    //recursive call
    sortStack(stack);

    sortedInsert(stack, num);

}

int main()
{
    stack<int> st;

    st.push(9);
    st.push(10);
    st.push(4);
    st.push(12);

    sortStack(st);

      cout << "Sorted Stack:\n";

    while(!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;


}




