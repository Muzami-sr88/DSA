#include <iostream>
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

class Queue
{
    Node* head;
    Node* tail;

public:
    Queue()
    {

        head=tail=NULL;
    }

    void push(int data)
    {
        Node* newnode=new Node(data);
        if(head==NULL)
        {
            head=tail=newnode;
        }
        else
        {
            tail->next=newnode;
            tail=newnode;
        }
    }


    void pop()
    {
        if(emptys())
        {
            cout<<"queue is empty"<<endl;
            return;
        }
        Node* temp=head;
        head=head->next;
        delete temp;
    }

    int fronts()
    {
        if(emptys())
        {
            cout<<"queue is empty"<<endl;
            return -1;
        }

        return head->data;
    }

    bool emptys()
    {
        return  head==NULL;

    }
};
int main()
{
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);

    while(!q.emptys())
    {
        cout << q.fronts() << endl;
        q.pop();
    }

    return 0;
};
