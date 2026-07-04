#include <iostream>
#include <string>
#include <queue>
#include <stack>

using namespace std;



void firstnotrepeating(string str)
{
    queue<char> q;
    int freq[26]= {0};

    for(int i=0; i<=str.size(); i++)
    {
        char ch=str[i];
        q.push(ch);
        freq[ch-'a']++;

        while(!q.empty() && freq[q.front()-'a']>1)
        {
            q.pop();

        }

        if(q.empty())
        {
            cout<<"-1\n";
        }
        else
        {
            cout<<q.front()<<endl;
        }

    }
}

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

void reverse_queue(queue<int> &q3)
{
    stack<int>s;
    while(!q3.empty())
    {
        s.push(q3.front());
        q3.pop();

    }

    while(!s.empty())
    {
        q3.push(s.top());
        s.pop();

    }
}

int main()
{
    string str="aabccxb";
    firstnotrepeating(str);

    //interleave

    queue <int> q1;
    for(int i=1; i<=10; i++)
    {
        q1.push(i);
    }
    interleave(q1);

    for(int i=1; i<=10; i++)
    {
        cout<<q1.front()<<" ";
        q1.pop();
    }

    cout<<endl;


    queue<int>q3;

    for(int i=1; i<=5; i++)
    {

        q3.push(i);

    }
    reverse_queue(q3);

    for(int i=1; i<=5; i++)
    {

        cout<<q1.front()<<" ";
        q1.pop();

    }
    cout<<endl;
    return 0;
}
