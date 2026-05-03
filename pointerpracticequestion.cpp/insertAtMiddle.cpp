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

void insertAtHead(Node* &head, int d)
{
    Node* temp=new Node(d);
    temp->next=head;
    head=temp;

}

void insertAtPosition(Node* &head, int position, int d)
{
    Node* temp=head;
    int cnt=1;
    while(cnt<position-1)
    {
        temp=temp->next;
        cnt++;
    }
    //creating a node for d
    Node* nodeToInsert= new Node(d);

    nodeToInsert->next= temp->next;
    temp->next=nodeToInsert;
}

void insertAtTail(Node* &tail, int d)
{
    //creating a node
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
    //created a new node
    Node* node=new Node(10);

    //head pointed to node
    Node* head=node;
    Node*tail=node;
    print(head);

    insertAtTail(tail,12);
    print(head);

   // insertAtPosition(head,3,22);
    //print(head);

    insertAtTail(tail,23);
    print(head);

    insertAtPosition(head,3,22);
    print(head);

    return 0;
}