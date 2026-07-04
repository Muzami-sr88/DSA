#include <iostream>
#include <stack>
#include <queue>
#include <string>
#include <deque>

using namespace std;

//queue using two stack

class Queue
{

    stack<int> s1;
    stack<int> s2;

public:
    void pushs(int data)
    {
        while(!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(data);

        while(!s2.empty())
        {
            s1.push(s2.top());
            s2.pop();
        }
    }

    void pop()
    {
        s1.pop();
    }
    int front()
    {
        return s1.top();
    }

    bool empty()
    {
        return s1.empty();
    }
};


//stack  using two queue

class Stack
{
    queue<int>q1;
    queue<int>q2;

public:
    void push(int data)
    {
        while(!q1.empty())
        {
            q2.push(q1.front());
            q1.pop();
        }
        q1.push(data);
        while(!q2.empty())
        {
            q1.push(q2.front());
            q2.pop();
        }
    }

    void pop()
    {
        q1.pop();

    }
    int top()
    {
        return  q1.front();
    }
    bool empty()
    {
        return q1.empty();
    }
};


void firstnonrepeating(string str)
{
    queue<char>Q;
    int freq[26]= {0};

    for(int i=0; i<str.size(); i++)
    {
        char ch=str[i];
        Q.push(ch);
        freq[ch-'a']++;

        while(!Q.empty() && freq[Q.front()-'a']>1)
        {
            Q.pop();
        }
        if(Q.empty())
        {
            cout<<"-1\n";
        }
        else
        {
            cout<<Q.front()<<"\n";

        }
    }
}

//interleave of queue

void interleave(queue<int> &org)
{
    int n=org.size();
    queue<int> first;

    for(int i=0; i<n/2; i++)
    {
        first.push(org.front());
        org.pop();
    }

    while(!first.empty())
    {
        org.push(first.front());
        first.pop();

        org.push(org.front());
        org.pop();
    }
}

void reversequeue(queue<int> &re2)
{
    stack<int> q;
    while(!re2.empty())
    {
        q.push(re2.front());
        re2.pop();
    }

    while(!q.empty())
    {
        re2.push(q.top());
        q.pop();
    }
}

int main()
{


    /*

    *deque

        deque<int> s;
        s.push_back(5);
        s.push_front(1);

        s.pop_back();
        cout<<s.front();
    */



    /* Stack q;
     q.push(1);
     q.push(2);
     q.push(3);


     while(!q.empty())
     {
         cout<<q.top()<<endl;
         q.pop();
     }


    // string str="aabccxb";
    // firstnonrepeating(str);


    queue<int> org;

    for(int i=1; i<=10; i++)
    {
        org.push(i);
    }

    interleave(org);

    for(int i=1; i<=10; i++)
    {

        cout<<org.front()<<" ";
        org.pop();
    }


    queue<int> re2;

    for(int i=1; i<=5; i++)
    {
        re2.push(i);
    }

    reversequeue(re2);


    while(!re2.empty())
    {
        cout<<re2.front()<<endl;
        re2.pop();
    }

    */

    return 0;
}
