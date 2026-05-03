//queue implementation using array

#include<bits/stdc++.h>
using namespace std;

class Queue
{
    int *arr;
    int qfront;
    int rear;
    int size;

    public:
    Queue(int size)
    {
        this -> size = size;
        qfront = 0;
        rear = 0;
        arr = new int[size];
    }

    bool isEmpty()
    {
        //implement the isEmpty() function

        if(qfront == rear)
        {
            return true;
        }
        else{
            return false;
        }
    }

    void enqueue(int data)
    {
        //Implement the enqueue() function
        if(rear == size) 
        {
            cout << "Queue is full" << endl;

        }
        else{
            arr[rear] = data;
            rear++;
        }
    }

    int dequeue()
    {
        //Implement the dequeue() function
        //first we check queue is empty or not
        if(qfront == rear)
        {
           return -1;
        }
        else{
            int ans = arr[qfront];
            arr[qfront] = -1;
            qfront++;
            if(qfront == rear)
            {
                qfront = 0;
                rear = 0;
            }
             return ans;
        }
      
    }

    int front()
    {
        //implement the front() function
        //check if the queue is empty
        if(qfront == rear)
        {
            return -1;
        }
        else{
            return arr[qfront];
        }
    }
};

int main()
{
    Queue q(5);

    q.enqueue(99);
    q.enqueue(89);
    q.enqueue(78);

    cout << q.front() << endl;

    cout << q.dequeue() << endl;
   // q.front();

    return 0;
}