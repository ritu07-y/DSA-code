#include<iostream>
#include<map>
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

Node* uniqueSortedlist(Node* head)
{
    if(head == NULL)
    {
        return NULL;
    }

    Node* curr= head;
    while(curr != NULL)
    {
        //empty list
        if( (curr->next != NULL) && curr->data == curr->next->data)
        {
            Node* next_next = curr->next->next;
            Node* nodeToDelete = curr->next;
            delete(nodeToDelete);
            curr->next =next_next;
        }
        //not empty
        else{

            curr=curr->next;

        }

    }

    return head;
}

Node* unSortedlist(Node* head)
{
    if(head==NULL) return NULL;
    

    map<Node*, bool>visited;
    Node* curr=head;
    Node* prev =NULL;

    while(curr != NULL)
    {
        if(visited[curr])
        {
             prev->next = curr->next;
             delete curr;
             curr = prev->next;

        }
        else{
            visited[curr]=true;
            prev=curr;
            curr=curr->next;

        }

        
       
    }
    
    return head;
}

void print(Node* head)
{
    Node* temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<endl;
}

// Helper function to insert a node at the end
void insertAtTail(Node*& head, int data) {
    Node* newNode = new Node(data);
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

int main() {
    Node* head = NULL;

    // Create a sorted linked list with duplicates: 10 -> 10 -> 20 -> 30 -> 30 -> 40
    insertAtTail(head, 10);
    insertAtTail(head, 40);
    insertAtTail(head, 20);
    insertAtTail(head, 50);
    insertAtTail(head, 10);
    insertAtTail(head, 40);

    cout << "Original list:" << endl;
    print(head);

   // head = uniqueSortedlist(head);

    head = unSortedlist(head);
    cout << "List after removing duplicates:" << endl;
    print(head);

    return 0;
}

