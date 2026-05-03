#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node* next;

    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};
//2->3->4->5



Node* reverse(Node* head)
{
    if(head== NULL || head->next == NULL)
    {
        return head;
    }
    Node* prev=NULL;
    Node*curr=head;
    Node* forward=NULL;
    while(curr!=NULL)
    {
        forward=curr->next;
        curr->next=prev;
        prev=curr;
        curr=forward;

    }
    return prev;

}

void print(Node* head)
{
    Node* temp=head;
    while(temp!=NULL)
    {
        cout<<"The reverse value is:"<<temp->data<<endl;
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

    head = reverse(head);
    print(head);

    return 0;
}