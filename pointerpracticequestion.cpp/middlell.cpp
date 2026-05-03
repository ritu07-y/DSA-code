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

int getlength(Node* head)
{
    int len=0;
    while(head !=NULL)
    {
        len++;
        head=head->next;
    }
    return len;
}

Node* findMiddle(Node* head)
{
    int len=getlength(head);
    int ans= (len/2);
    
    Node* temp= head;
    int cnt=0;
    while(cnt<ans)
    {
        temp=temp->next;
        cnt++;
    }

    return temp;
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

// Function to take input and build the linked list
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
