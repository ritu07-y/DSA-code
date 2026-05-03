//stack implementation using array

#include<bits/stdc++.h>
using namespace std;

class Stack
{
    public:
    int top;
    int size;
    int *arr;

    Stack(int size)
    {
        this -> size = size;
        arr = new int[size];
        top = -1;
    }




//Push operation
void push(int element)
{
    //first we have to check we have a space or not so for that i have to do (size - top) > 1
    if(size - top > 1)
    {
        top++;
        arr[top] = element;
    }
    else{
        cout << " Stack overflow" << endl;
    }
    
}

void pop()
{
    if(top >= 0)
    {
        top--;
    }
    else{
        cout << "Stack underflow";
    }
}

int peek()
{
    if(top >= 0)
    {
       return arr[top];
    }
    else{
        cout << "Stack is empty";
        return -1;
    }
}

bool isempty()
{
    if(top == -1)
    {
        return true;
    }
    else{

        return false;

    }
}
};

int main()
{
    Stack st(5);

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    cout << st.peek() << endl;

    st.pop();

    cout << st.peek() << endl;

    st.pop();

    cout << st.peek() << endl;

    
    return 0;
}