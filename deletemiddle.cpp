//delete the middle element from the stack

#include<bits/stdc++.h>
using namespace std;


void Solve(stack<int>&inputStack, int count, int size)
{
    //base case
    if(count == size/2)
    {
        inputStack.pop();
        return;
    }

    //to store the element which is not a middle element in the stack
    int num = inputStack.top();
    inputStack.pop();

    //Recursive call
    Solve(inputStack, count+1, size);

    //then we traverse back after removing that element into the stack we add our selected element back into the stack
    inputStack.push(num);

}

void deleteMiddle(stack<int>& inputStack, int N)
{
    int count = 0;
    Solve(inputStack, count, N);

}

int main()
{
    stack<int> st;

    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    int N = st.size();

    deleteMiddle(st, N);

    //print the stck after deleting middle
    cout << "Stack after deleting middle:" << endl;

    while(!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
    
}