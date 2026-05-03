//doubly linked list

#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node* prev;
    Node* next;

    Node(int d)
    {
        this->data=d;
        this->prev=NULL;
        this->next=NULL;
    }
};

void print(Node* head)
{
    
    Node* temp= head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int getlength(Node* head)
{
    int len=0;
    Node* temp= head;
    while(temp!=NULL)
    {
        len++;
        temp=temp->next;
    }
    return len;
}

void insertAtHead(Node* &tail,Node* &head, int d)
{
    if(head==NULL)
    {
        Node* temp= new Node(d);
        head=temp;
        tail=temp;
    }
    else{
         Node* temp=new Node(d);
         temp->next=head;
         head->prev= temp;
         head=temp;

    }
   /* Node* temp=new Node(d);
    temp->next=head;
    head->prev= temp;
    head=temp;*/
}


void insertAtTail(Node* &tail,Node* &head,int d)
{
    if(tail==NULL)
    {
        Node* temp = new Node(d);
        tail=temp;
        head=temp;
    }
    else{
        
    Node* temp=new Node(d);
    tail->next=temp;
    temp->prev=tail;
    tail=temp;
    }

   /* Node* temp=new Node(d);
    tail->next=temp;
    temp->prev=tail;
    tail=temp;*/
}

void insertAtPosition(Node* &tail,Node* &head,int position,int d)
{
    //insert at start
    if(position==1)
    {
        insertAtHead(tail,head,d);
        return;
    }

    Node* temp= head;
    int cnt=1;

    while(cnt<position-1)
    {
        temp=temp->next;
        cnt++;
    }

    //inserting at last position

    if(temp->next==NULL)
    {
        insertAtTail(tail,head,d);
        return;
    }

    // creating a node for d
    Node* nodeToinsert= new Node(d);
    nodeToinsert->next=temp->next;
    temp->next->prev=nodeToinsert;
    temp->next=nodeToinsert;
    nodeToinsert->prev=temp;
}

void print1(Node* &head,Node* &tail)
{
    cout<<"head:"<<head->data<<endl;
    cout<<"tail:"<<tail->data<<endl;
}

int main()
{
    //create a new node

    /*Node* node1= new Node(20);
    Node* head=node1;
    Node* tail=node1;*/

    //kbhi head or tail,null ko point krrhe hai 

    Node* head = NULL;
    Node* tail = NULL;



    // to create more than one node in doubly linked list 
    //1. create new Node objects
    //2. link the next and prev pointers of the nodes correctly

    //create second node

   /* Node* node2= new Node(30);
    node1->next=node2;
    node2->prev=node1;

    //create third node
    Node* node3 = new Node(40);
    node2->next = node3;
    node3->prev=node2;

    //create fourth node
    Node* node4=new Node(50);
    node3->next=node4;
    node4->prev=node3; */


    //insert at beginning 

   // insertAtHead(head,9);

    print(head);
    cout<<getlength(head)<<endl;

     insertAtHead(tail,head,9);
     print(head);
     print1(head,tail);

     insertAtHead(tail,head,10);
     print(head);
     print1(head,tail);

     insertAtTail(tail,head,21);
     print(head);
     print1(head,tail);

     insertAtPosition(tail,head,3,8);
     print(head);
     print1(head,tail);
    

   // print(head);
    return 0;

}