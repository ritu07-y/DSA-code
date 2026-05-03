//valid parenthesis

#include<bits/stdc++.h>
using namespace std;

bool isValidParenthesis(string expression)
{
    stack<char> st;
    for(int i=0; i<expression.length(); i++)
    {
        char ch = expression[i] ;

        //if opening bracket, stack mai push krna hota hai
        //if closing bracket , stack top check krna hota hai or stack mai se pop krna hota hai

        if(ch == '{' || ch == '(' || ch == '[')
        {
            st.push(ch);
        }

        else 
        {
            // for closing bracket hai
            if(!st.empty())
            {
                char top = st.top();
                if((ch == ')' && top == '(') || (ch == '}' && top == '{') || (ch == ']' && top == '['))
                {
                    st.pop();
                }
                //if they are not equal the return false
                else{
                    return false;
                }
            }
            // if the bracket is '{', '(' and '[' only a single element then it means it is unbalanced
            else{

                return false;

            }
        }
    }
if(st.empty())
{
    return true;
}
else{
    return false;
}

}
int main()
{
    string st = "[{(}]";
    if(isValidParenthesis(st))
    {
       cout << "Balanced";
    }
    else{
        cout << "Not Balanced";
    }

    return 0;
}