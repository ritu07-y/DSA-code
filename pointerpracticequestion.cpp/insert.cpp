//insert at any position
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

void insertAtHead(Node* &head,int d)
{
    Node* temp=new Node(d);
    temp->next=head;
    head=temp;
}

void insertAtTail(Node* &tail,int d)
{
    Node* temp=new Node(d);
    tail->next=temp;
    tail=tail->next;
}

void deleteNode(int position, Node* &head)
{
    //deleting first or start Node
    if(position==1)
    {
        Node*temp=head;
        head=head->next;

        //memory free start node
        temp->next=NULL;
        delete temp;
    }
    else{
        //deleting the middle node or last node
        Node* curr=head;
        Node* prev= NULL;
        Node* last=NULL;

        int cnt=1;
        while(cnt<position)
        {
            prev=curr;
            curr=curr->next;
            cnt++;
        }

        prev->next=curr->next;
        curr->next=NULL;
        delete curr;
    

        if(curr==NULL)
        {
            cout<<"Position out of bounds"<<endl;
            return ;
        }
        prev->next=curr->next;
        curr->next=NULL;      //mujhe krna hai yeah ki last ko identify karo or tail k current index pta karo
        delete curr;
    }
}

void insertAtPosition(Node* &head, Node* &tail,int position,int d)
{
    //insert at start
    if(position==1)
    {
        insertAtHead(head,d);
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
    if(temp->next == NULL)
    {
        insertAtTail(tail,d);
        return;
    }

    //creating node at d
    Node* nodeToInsert= new Node(d);

     nodeToInsert->next=temp->next;
     temp->next=nodeToInsert;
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
    Node* node=new Node(10);
    Node* head=node;
    Node* tail=node;
    print(head);

    insertAtTail(tail,12);
    print(head);

    insertAtTail(tail,15);
    print(head);

    insertAtPosition(head,tail,3,22);
    print(head);


    cout<<"head:"<<head->data<<endl;
    cout<<"tail:"<<tail->data<<endl;

    deleteNode(4,head);
    print(head);

    cout<<"head:"<<head->data<<endl;
    cout<<"tail:"<<tail->data<<endl;

    return 0;
}