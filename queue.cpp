//creating a queue data structure

#include<bits/stdc++.h>
using namespace std;


int main()
{
    queue<int> q;

    q.push(10);
    cout << "The front element of queue is:" << q.front() << endl;
    q.push(20);

    cout << "The size of the queue is:" << q.size() << endl;

    q.pop();
    cout << "The front element of queue is:" << q.front() << endl;

    cout << "The size of the queue is:" << q.size() << endl;

    q.pop();

    if(q.empty())
    {
        cout << "Queue is empty" << endl;
    }
    else{
        cout << "Queue is not empty" << endl;
    }
   
    return 0;
}