#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};

void insertAtTail(Node* &tail, int d)
{
    //new node created
    Node* temp=new Node(d);
    tail->next=temp;
    tail=tail->next;
}

void print(Node* &head)
{
    Node* temp=head;
    while(temp!=NULL)
    {
         cout<<temp->data<<" ";
         temp=temp->next;

    }
    cout<<endl;
   

}

int main()
{
    //cretaed a new node
    Node* node =new Node(10);


    //head pointer to node
    Node* head=node;
    Node* tail=node;
    print(head);

    insertAtTail(tail,12);
    print(head);

    insertAtTail(tail,15);
    print(head);

    return 0;

}