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

Node* getMiddle(Node* head)
{
    if(head==NULL || head->next==NULL)
    {
        return head;
    }

    if(head->next->next==NULL)
    {
        return head->next;
    }

    Node* slow = head;
    Node*fast = head->next;

    while(fast!=NULL)
    {
        fast=fast->next;
        if(fast!=NULL)
        {
            fast=fast->next;
        }

        slow=slow->next;
    } 
    return slow;
}

Node* findMiddle(Node* head)
{
    return getMiddle(head);
}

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

Node* takeInput() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    if (n <= 0) return NULL;

    cout << "Enter " << n << " elements: ";
    int data;
    cin >> data;

    Node* head = new Node(data);
    Node* tail = head;

    for (int i = 1; i < n; i++) {
        cin >> data;
        Node* newNode = new Node(data);
        tail->next = newNode;
        tail = newNode;
    }
    return head;
}

int main() {
    Node* head = takeInput();

    cout << "Linked List: ";
    print(head);

    Node* mid = findMiddle(head);
    if (mid != NULL) {
        cout << "Middle Element: " << mid->data << endl;
    } else {
        cout << "List is empty." << endl;
    }

    return 0;
}
