#include <iostream>
#include <list>
using namespace std;

class Node
{

public:

    int data;
    Node* next;


    Node(int val)
    {
        data=val;
        next=NULL;
    }

    ~Node()
    {
        // cout<<" ~NODE= "<<data <<endl;
        if(next!=NULL)
        {
            delete next;
            next=NULL;

        }
    }

};

class List
{
    Node* head;
    Node* tail;

public:
    List()
    {
        head=NULL;
        tail=NULL;

    }

    ~List()
    {
        //cout<<"~LIST\n "<<endl;
        if(head!=NULL)
        {
            delete head;
            head=NULL;
        }
    }

    void push_front(int val)
    {
        Node* newNode=new Node(val);

        if(head == NULL)
        {
            head=tail=newNode;

        }
        else
        {
            newNode->next=head;
            head=newNode;
        }

    }

    void push_back(int val)
    {
        Node* newNode=new Node(val);

        if(head == NULL)
        {
            head=tail=newNode;

        }
        else
        {
            tail->next=newNode;
            tail=newNode;
        }

    }


    void printlist()
    {

        Node* temp=head;

        while(temp!=NULL)
        {
            cout<<temp->data<<"->"<<" ";
            temp=temp->next;

        }
        cout<<endl;
    }

    void insert(int val,int pos)
    {
        Node* newNode=new Node(val);

        Node* temp=head;

        for(int i=0; i<pos-1; i++)
        {
            if(temp==NULL)
            {

                cout<<"position is invalid\n"<<endl;
                return;
            }

            temp=temp->next;

        }

        newNode->next=temp->next;
        temp->next=newNode;

    }

    void pop_front()
    {
        if(head==NULL)
        {
            cout<<"LL is empty!"<<endl;
            return;
        }


        Node* temp=head;

        head=head->next;
        temp->next=NULL;
        delete temp;


    }

    void pop_back()
    {
        Node* temp=head;

        while(temp->next->next!=NULL)
        {
            temp=temp->next;
        }

        temp->next=NULL;
        delete tail;
        tail=temp;
    }

    int serachkey(int key)
    {

        Node* temp=head;
        int idx=0;

        while(temp!=NULL)
        {

            if(temp->data==key)
            {
                return idx;
            }
            temp=temp->next;
            idx++;

        }

        return -1;
    }

    int helper(Node* h,int key)
    {
        if(h==NULL)
        {
            return -1;
        }

        if(h->data==key)

        {
            return 0;
        }

        int idx=helper(h->next,key);

        if(idx==-1)
        {
            return -1;
        }

        return idx+1;
    }

    int serach_recursive(int key)
    {
        return helper(head,key);
    }

    void reverse()
    {
        Node* curr=head;
        Node* prev=NULL;
        tail=head;
        while(curr!=NULL)
        {
            Node* next=curr->next;
            curr->next=prev;

            prev=curr;
            curr=next;

        }
        head=prev;
    }

    int size()
    {
        int sz=0;
        Node* temp=head;
        while(temp!=NULL)
        {
            temp=temp->next;
            sz++;

        }
        return sz;
    }

    void removenth(int n)
    {
        int sizes=size();


        Node* prev=head;

        for(int i=1; i<(sizes-n); i++)
        {
            prev=prev->next;
        }

        Node* isDelete=prev->next;
        cout<<"going to delete : "<<isDelete->data<<endl;
        prev->next=prev->next->next;


    }
};


int main()
{

    /*  List l1;
      l1.push_front(3);
      l1.push_front(2);
      l1.push_front(1);
      l1.insert(5,2);

      l1.printlist();
      //l1.reverse();
      l1.removenth(2);
      l1.printlist();

    */
    list<int> l= {1,2};
    while(!l.empty())
    {
        if(l.front()!=l.back())
        {
            cout<<"false";
        }
        l.pop_front();
        l.pop_back();
    }


    return 0;
}
