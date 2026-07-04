#include <iostream>
#include <vector>
using namespace std;

//balanced bst

class Node
{
public:
    int data;
    Node* left;
    Node* right;

    Node(int data)
    {
        this->data=data;
        left=right=NULL;
    }
};

Node* buildbstfromsorted(int arr[],int st,int en)
{
    if(st>en)
    {
        return NULL;
    }

    int mid=st+(en-st)/2;

    Node* curr=new Node(arr[mid]);

    curr->left=buildbstfromsorted(arr,st,mid-1);
    curr->right=buildbstfromsorted(arr,mid+1,en);

    return curr;

}

void preorder(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}



Node* bstfromsortedvec(vector<int>arr,int st,int en)
{
    if(st>en)
    {
        return NULL;
    }

    int mid=st+(en-st)/2;

    Node* curr=new Node(arr[mid]);

    curr->left=bstfromsortedvec(arr,st,mid-1);
    curr->right=bstfromsortedvec(arr,mid+1,en);

    return curr;

}
void getinorder(Node* root,vector<int>nodes)
{
    if(root==NULL)
    {
        return ;
    }
    getinorder(root->left,nodes);
    nodes.push_back(root->data);
    getinorder(root->right,nodes);
}

Node* balancedbst(Node* root)
{
    vector<int>nodes;
    getinorder(root,nodes);
    return bstfromsortedvec(nodes,0,nodes.size()-1);
}

int main()
{
    /*int arr[7]= {3,4,5,6,7,8,9};
    Node* root=buildbstfromsorted(arr,0,6);
    preorder(root);
    */
    Node* root=new Node(6);
    root->left=new Node(5);
    root->left->left=new Node(4);
    root->left->left->left=new Node(3);

    root->right=new Node(7);
    root->right->right=new Node(8);
    root->right->right->right=new Node(9);

    root=balancedbst(root);


    preorder(root);
    return 0;
}
