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

    ~Node()
    {
        int value= this->data;
        if(this->next!=NULL)
        {
            delete next;
            next=NULL;
        }
        cout<<"Memory is free for node with data"<<value<<endl;
    }
};

void insertNode(Node* &tail, int element, int d)
{
    // empty list
    if(tail == NULL)
    {
        Node* newNode= new Node(d);
        tail=newNode;
        newNode->next=newNode;
    }
    else{
        // non-empty list
        //assuming that the element is present in the list
        Node* curr= tail;
        while(curr->data!=element)
        {
            curr=curr->next;
        }

        //element  found -> curr is representing element wala node
        
        Node* temp=new Node(d);
        temp->next=curr->next;
        curr->next=temp;
    }
}

    void print(Node* &tail)
    {
       Node* temp = tail;

       //empty list
       if(tail == NULL)
       {
        cout<<"List is empty"<<endl;
        return;
       }
       do
       {
          cout<<tail->data<<" ";
          tail=tail->next; 
       }while(tail!=temp);
       cout<<endl;
       
       
    }

    void deleteNode(Node* &tail, int value)
    {
        //empty list
        if(tail==NULL)
        {
            cout<<"List is empty, please check again "<<endl;
            return;
        }
        else{
            //non-empty
            //assuming that "value" is present in the linked list
            Node* prev= tail;
            Node*curr=prev->next; // current to previous se ek jayda hi hota hena
            
            while(curr->data!=value)
            {
                //previous or current dono ko aage bade jao
                prev=curr;
                curr=curr->next;
            }
            
            prev->next=curr->next;


            //1 node linked list
            if(curr==prev)
            {
                tail=NULL;
               

            }

            //2 node linked list
           else if(tail == curr)
            {
                tail=prev;
            }
            curr->next=NULL;
            delete curr;
        }
    }

    int main()
    {
        Node* tail= NULL;

        //empty list me insert krre hai
        insertNode(tail,5,3);
        print(tail);


      /*  insertNode(tail,3,4);
        print(tail);

        insertNode(tail,4,6);
        print(tail);

        insertNode(tail,6,9);
        print(tail);

        insertNode(tail,9,11);
        print(tail);

        insertNode(tail,6,10);
        print(tail);*/

        deleteNode(tail,3);
        print(tail);

        return 0;
    }
