// Recursion reverse the linked list 
#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node* next;

    Node(int data)
    {
        this->data= data;
        this->next= NULL;
    }
};

void reverse(Node* &head, Node* curr, Node*prev)
{
    if(curr == NULL)
    {
        head=prev;
        return;

    }
    Node* forward= curr->next;
    reverse(head,forward,curr);
    curr->next=prev;
}

Node* reverseLinkedList(Node* head)
{
    Node* curr = head;
    Node* prev middlell.cpp
    = NULL;
    reverse(head,curr,prev);
    return head;
}

void print(Node* head)
{
    Node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;

    }
    cout<<endl;
}

// Function to take input from the user and create a linked list
    Node* takeInput() {
    int data;
    cout << "Enter elements of the linked list (-1 to stop): ";
    cin >> data;

    Node* head = NULL;
    Node* tail = NULL;

    while(data != -1) {
        Node* newNode = new Node(data);
        if(head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = tail->next;
        }
        cin >> data;
    }

    return head;
}

int main()
{
    Node* head = takeInput(); // take input from user

    cout << "Original Linked List: ";
    print(head);

   

    //print(head);

    head = reverseLinkedList(head);
    print(head);

    return 0;
}