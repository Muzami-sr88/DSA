#include <iostream>
#include <vector>

using namespace std;

class Node
{

public:

    int data;
    Node* next;


    Node(int data)
    {
        this->data=data;
        next=NULL;
    }


};

class List
{


public:

    Node* head;
    Node* tail;

    List()
    {
        head=NULL;
        tail=NULL;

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

    void printlist(Node *head)
    {
        Node* temp=head;

        while(temp!=NULL)
        {
            cout<<temp->data<<"->"<<" ";
            temp=temp->next;

        }
        cout<<"NULL\n";
    }


    bool iscycle(Node* head)
    {
        Node* slow=head;
        Node* fast=head;

        while(fast!=NULL && fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;

            if(slow==fast)
            {
                cout<<"cycle exist\n";
                return true;
            }

        }
        cout<<"cycle does not exist\n";
        return false;
    }

};

void removecycle(Node* head)
{

    Node* slow=head;
    Node* fast=head;

    bool iscycle=false;

    while(fast !=NULL && fast->next!=NULL)
    {
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast)
        {
            cout<<"cycle exist\n";
            iscycle=true;
            break;
        }

    }
    if(!iscycle)
    {
        cout<<"cycle does not exist\n";
        return;
    }
    slow=head;

    if(slow==fast)
    {
        while(fast->next!=slow)
        {
            fast=fast->next;
        }
        fast->next=NULL;

    }
    else
    {
        Node* prev=fast;

        while(slow!=fast)
        {

            slow=slow->next;
            prev=fast;
            fast=fast->next;

        }
        fast->next=NULL;
    }
}


Node* merges(Node* left,Node* right)
{
    List ans;
    Node* i=left;
    Node* j=right;

    while(i!=NULL && j!=NULL)
    {
        if(i->data<=j->data)
        {
            ans.push_back(i->data);
            i=i->next;
        }
        else
        {
            ans.push_back(j->data);
            j=j->next;
        }
    }

    while(i!=NULL)
    {
        ans.push_back(i->data);
        i=i->next;
    }

    while(j!=NULL)
    {
        ans.push_back(j->data);
        j=j->next;
    }

    return ans.head;
}

Node* splitatmid(Node* head)
{
    Node* slow=head;
    Node* fast=head;
    Node* prev=NULL;

    while(fast!=NULL && fast->next!=NULL)
    {
        prev=slow;
        slow=slow->next;
        fast=fast->next->next;
    }

    if(prev!=NULL)
    {
        prev->next=NULL;
    }

    return slow;

}

Node*  merge_sort(Node* head)
{
    if(head==NULL|| head->next==NULL)
    {
        return head;
    }


    Node* righthead=splitatmid(head);
    Node* left= merge_sort(head);//left
    Node* right= merge_sort(righthead);//right

    return merges(left,right);


}

int main()
{

    List l1;
    l1.push_back(4);
    l1.push_back(85);
    l1.push_back(2);
    l1.push_back(1);

    // l1.tail->next=l1.head;


    // removecycle(l1.head);
    // l1.printlist(l1.head);
    // l1.iscycle(l1.head);
    // removecycle(l1.head);
    //l1.printlist(l1.head);
    //l1.head=merge_sort(l1.head);
    //l1.printlist(l1.head);
   // l1.head=merge_sort(l1.head);
     l1.printlist(l1.head);
    return 0;
};
