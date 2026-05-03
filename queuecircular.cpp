//circular queue 

#include<bits/stdc++.h>
using namespace std;

class Queue
{
    int *arr;
    int front;
    int rear;
    int size;

    public:
    Queue(int size)
    {
        this -> size = size;
        arr = new int[size];
        front = -1;
        rear = -1;

    }

   bool enqueue(int data)
    {
        //first we are checking queue is full or not
        if(front == 0 && rear == size - 1)
        {
            cout << "Queue is full" << endl;
        }
         //first we are checking queue is full or not
        else if(rear == (front -1) % (size - 1))
        {
            cout << "Queue is full" << endl;
        }

        //first element to push
        else if(front == -1)
        {
            front = rear = 0;
            arr[rear] = data;
        }
        else if(rear == size - 1 && front != 0)
        {
            rear = 0; //to maintain cyclic nature
            arr[rear] = data;
        }

        else{
            //normal flow
            rear++;
            arr[rear] = data;
        }

    }

    //dequeue top element from queue. Returns -1 if the stack is empty, otherwise returns

    int dequeue()
    {
        //check queue is empty
        if(front == -1)
        {
            return -1;
        }
        int ans = arr[front];
        arr[front] = -1;
        if(front == rear)
        {
            //single element is present
            front = rear = -1;
        }

        else if(front == size - 1)
        {
            front = 0; // to maintain cyclic nature

        }

        else{
            front++;
        }

        return ans;
    }


};

int main()
{
    Queue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    

    cout << q.dequeue();

    return 0;
}