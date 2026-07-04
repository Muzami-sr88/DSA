#include <iostream>
#include <vector>
#include <string>
#include <list>
#include <stack>

using namespace std;

template<class T>


//stack using vector

class Stack
{
    //vector<T> vec;
    list<T> vec;
public:

    void push(T val)
    {
        vec.push_front(val);
    }


    //using linkedlist pop

    /* void pop()
     {
         if(isEmpty())
         {
             cout<<"stack is empty"<<endl;
             return ;
         }

         vec.pop_back();
     }

     //using linkedlist  top

     T top()
     {
         return vec.front();
     }

     //using linkedlist  empty

     bool isempty()
     {
         return vec.size()==0;
     }
    */


    //using stack

    void pop()
    {
        vec.pop_front();

    }

    T top()

    {
        if(isEmpty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }


        int lastidx=vec.size()-1;
        return vec[lastidx];
    }

    bool isEmpty()
    {
        return vec.size()==0;
    }

};


//stack using linked-list










template<class L>

class Node
{

public:

    L data;
    Node* next;

    Node(L val)
    {
        data=val;
        next=NULL;
    }
};

template<class L>

class Stacks
{

    Node<L>* head;

public:


    Stacks()
    {
        head=NULL;
    }
    void push(L val)
    {
        Node<L>* newnode=new Node<L>(val);

        if(head==NULL)
        {
            head=newnode;
        }
        else
        {
            newnode->next=head;
            head=newnode;
        }
    }

    void pop()
    {
        Node<L>* temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }


    L Top()
    {
        return head->data;
    }


    bool isEmpty()
    {
        return head==NULL;
    }
};
//pushatbottom

void pushatbottom(stack<int> &s,int val)
{
    if(s.empty())
    {
        s.push(val);
        return;
    }

    int temp=s.top();
    s.pop();
    pushatbottom(s,val);
    s.push(temp);

}
//reverse a string
string reverses(string str)
{
    string ans;
    stack<char>s;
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
void reversestack(stack<int> &s)
{
    if(s.empty())
    {
        return;
    }

    int temp=s.top();
    s.pop();
    reversestack(s);
    pushatbottom(s,temp);
}

void printstack(stack<int>s)
{
    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();

    }
    cout<<endl;
}


int main()
{
    /*stack<int> s;

    s.push(3);
    s.push(2);
    s.push(1);

    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();

    }
    cout<<endl;


     string str="abcd";
    cout<<reverses(str);

    stack<int> s;
    s.push(3);
    s.push(2);

    pushatbottom(s,1);
    cout<<s.top();
    */
    stack<int> s;

    s.push(3);
    s.push(2);


    printstack(s);
    reversestack(s);
    printstack(s);
    return 0;
}
