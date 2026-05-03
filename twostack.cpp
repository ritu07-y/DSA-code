// 2 stack in an array question

#include<bits/stdc++.h>
using namespace std;

class TwoStack
{
    public:
    int *arr;
    int top1;
    int top2;
    int size;

    TwoStack(int s)
    {
        this -> size = s;
        top1 = -1;
        top2 = s;
        arr = new int[s];
    }

    //push in stack 1
    void push1(int num)
    {
        //atleast a empty space present
        if(top2 - top1 > 1)
        {
            top1++;
            arr[top1] = num;
        }
    }

    //push in second element
    void push2(int num)
    {
        if(top2 - top1 > 1)
        {
            top2--;
            arr[top2] = num;
        }
    }

    //pop1 the element from the stack  and return the popped element
    int pop1(){
        if(top1 >= 0)
        {
            int ans = arr[top1];
            top1--;
            return ans;
        }
        else{

            return -1;
        }
    }

    //pop2 the element from the stack and return the popped element
    int pop2()
    {
        if(top2 >= 0)
        {
            int ans = arr[top2]; // 2 3 4 5 6  
            top2++;              // 2 ko delete kr diya to ab hum aage hi jayeng n isliye top2++ kiya hai
            return ans;
        }
        else{
            return -1;
        }
    }

};

int main()
{
    TwoStack st(6);

    st.push1(12);
    st.push1(20);
    st.push2(45);
    st.push2(90);

   
    cout << st.pop1() << endl;
    cout << st.pop2();
    return 0;
}