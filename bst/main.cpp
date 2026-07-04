#include <iostream>

using namespace std;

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

bool search(Node* root,int key)
{
    if(root==NULL)
    {
        return false;
    }

    if(root->data==key)
    {
        return true;
    }
    if(root->data>key)
    {
        return search(root->left,key);
    }
    else
    {
        return search(root->right,key);
    }
}




Node* insert(Node* root,int val)
{
    if(root==NULL)
    {
        root=new Node(val);
        return root;
    }
    if(val<root->data)
    {
        root->left=insert(root->left,val);
    }
    else //{5,1,3,4,2,7};
    {
        root->right=insert(root->right,val);
    }
    return root;
}

void inorder(Node* root)
{
    if(root==NULL)
    {
        return;
    }

    inorder(root->left);

    cout<<root->data<<" ";

    inorder(root->right);

}

Node* buildbst(int arr[],int n)
{
    Node* root=NULL;
    for(int i=0; i<n; i++)
    {
        root=insert(root,arr[i]);
    }

    return root;
}


Node* getinordersuccessor(Node* root)
{
    while(root->left!=NULL)
    {
        root=root->left;
    }

}

Node* deletenode(Node* root,int val)
{
    if(root==NULL)
    {
        return NULL;
    }
    if(val<root->data)
    {
        root->left=deletenode(root->left,val);

    }
    else if(val>root->data)
    {
        root->right=deletenode(root->right,val);
    }
    else
    {
        //root==val
        //case 0 children
        if(root->left==NULL && root->right==NULL)
        {
            delete root;
            return NULL;
        }
        //case2
        // 1 child

        if(root->left==NULL || root->right==NULL)
        {
            return root->left==NULL?root->right:root->left;
        }

        Node* IS=getinordersuccessor(root->right);
        root->data=IS->data;
        root->right=deletenode(root->right,IS->data);
        return root;
    }
    return root;
}

void printinrange(Node* root,int start,int end)
{
    if(root==NULL)
    {
        return;
    }
    if(start<=root->data && root->data<=end)
    {
        printinrange(root->left,start,end);
        cout<<root->data<<" ";
        printinrange(root->right,start,end);
    }
    else if(root->data<start)
    {
        printinrange(root->right,start,end);
    }
    else
    {
        printinrange(root->left,start,end);
    }
}


int main()
{
    int arr[6]= {5,1,3,4,2,7};
    // int arr1[6]= {8,5,3,1,4,6,10,11,14};
    Node* root=buildbst(arr,6);

    //inorder(root,1,4);

    cout<<endl;
    // deletenode(root,5);
    // cout<<endl;
    // inorder(root);
    printinrange(root,5,12);

    return 0;
}
