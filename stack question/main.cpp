#include <iostream>
#include <string>
#include <stack>
using namespace std;


void pushbottom(stack<int> &s,int val)
{
    if(s.empty())
    {
        s.push(val);

    }
    int temp=s.top();
    s.pop();
    pushbottom(s,val);
    s.push(temp);

}


string reversestring(string str)
{
    string ans;
    stack<char> s;

    for(int i=0; i<str.size(); i++)
    {
        s.push(str[i]);
    }

    while(!s.empty())
    {
        char top=s.top();
        ans+=top;
        s.pop();
    }
    return ans;
}

void reverse(stack<int> &s)
{
    if(s.empty())
    {
        return;
    }

    int temp=s.top();
    s.pop();
    reverse(s);
    pushbottom(s,temp);

}

void printstack(stack<int> s)
{
    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
}

int main()
{
    // string str="abcd";
    //  cout<<reversestring(str);
    stack<int> s;
    s.push(3);
    s.push(2);
    s.push(1);
    printstack(s);

    reverse(s);
    printstack(s);
    return 0;
}
