#include<iostream>
#include<map>
using namespace std;

//singly linked list
class Node
{
    public:
    int data;
    Node* next;

    //constructor
    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};
    // ek new node bnakr head mai insert krdi
    //maine & reference isliye liye kyuki mujhe dusri copy nhi bnana mujhe original linked list mai hi change krna hai
    void insertAtHead(Node* &head, int d)
    // first create a new node
    {
        Node* temp= new Node(d);
        temp->next=head;
        head=temp;
    }

    
void insertAtTail(Node* &tail, int d)
{
    //new node created
    Node* temp=new Node(d);
    tail->next=temp;
    tail=tail->next;
}

    bool detectloop(Node* head)
    {
        if(head == NULL)
        {
            return 1;
        }

        map<Node* , bool>visited;
        Node* temp=head;
        while(temp != NULL)
        {
           
            if(visited[temp] == true)
            {
                return true;
            }
            visited[temp]=true;
            temp = temp->next;

        }
        return false;
    }

    // node mai return nhi hoga 
    Node* FloydDetectLoop(Node* head)
    {
        if(head==NULL)
        {
            return NULL;
        }

        Node* fast= head;
        Node* slow=head;

        while(slow != NULL && fast != NULL)
        {
            fast=fast->next;
            if(fast != NULL)
            {
                fast=fast->next;
            }

            slow=slow->next;

            if(slow==fast)
            {
                cout<<"present at="<<slow->data;
                return slow;
            }
            
        }
         return NULL;
    }

    Node* getStartingNode(Node* head)
    {
        if(head==NULL)
        {
            return NULL;

        }

        Node* intersection = FloydDetectLoop(head);
        Node* slow=head;
        while(slow != NULL)
        {
            slow=slow->next;
            intersection = intersection->next;

        }
       
        return slow;
    }


    void removeloop(Node* head)
    {
        if(head==NULL)
        {
            return ;
        }

        Node* startloop = getStartingNode(head);
        Node* temp=startloop;
        while(temp->next != startloop)
        {
            temp=temp->next;
        }

        temp->next = NULL;
    }


//int d=data jab bhi new data aata hai toh mai ek new node bnata hu
void print(Node* &head)
{
    //humne parameter mai &head diya hai toh hum nhi chati ki vo change ho
    Node* temp=head; //yeah point krrha hai pehli node ko
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next; //go to the next node

    }
    cout<<endl;
    
}

int main()
{
    //created a new node
    Node *node1= new Node(10);
   //cout<<node1->data<<endl;
    //cout<<node1->next<<endl;

    //head pointed to node1
    Node* head=node1;
    Node* tail = node1;
    print(head);

    //insertAtHead(head,12);
    insertAtTail(tail,12);
    //print(head);

    //insertAtHead(head,11);
    insertAtTail(tail,15);

    print(head);

    tail->next = head->next;

    cout<<"head:"<<head->data<<endl;
    cout<<"tail:"<<tail->data<<endl;

   /* if(detectloop(head))
    {
        cout<<"Cycle is present"<<endl;
    }
    else{
        cout<<"Cycle is not present"<<endl;
    }*/

    if(FloydDetectLoop(head) != NULL)
    {
        cout<<"Cycle is present"<<endl;
    }
    else{
        cout<<"Cycle is not present"<<endl;
    }

    Node* loop =  getStartingNode(head);
    cout<<"Starting node is:"<<loop->data<<endl;

    removeloop(head);
    print(head);


    return 0;

}