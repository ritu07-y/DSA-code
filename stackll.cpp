//stack using linked list

#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
    int data;
    Node* next;

    Node(int data)
    {
        this -> data = data;
        this -> next = NULL;
    }

};

//class stack

class Stack
{
    //pointer to top node
    Node* top;

    public:
    Stack()
    {
        // initially stack is empty
        top = NULL;
    }


void push(int num)
{
    Node* temp = new Node(num);
    temp -> next = top;
    top = temp;

}

int pop()
{
    if(top == NULL)
    {
        cout << "Stack Underflow" << endl;
        return -1;
    }

    Node* temp = top;
    top = top -> next;
    int val = temp -> data;

    delete temp;
    return val;
}

int peek()
{
    if(top == NULL)
    {
        cout << "Stack underflow" << endl;
        return -1;
    }
    else{

        return top -> data;
    }
}

bool isEmpty()
{
    if(top == NULL)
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
    Stack st;

    //pushing element

    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);

    //popping one element

    cout << "Popped:" << st.pop() << endl;

    //checking top element

    cout << "Top element:" << st.peek() << endl;

    //checking the stack is empty or not
    cout << "Is stack is empty:" << (st.isEmpty()) << endl;

    return 0;
}

