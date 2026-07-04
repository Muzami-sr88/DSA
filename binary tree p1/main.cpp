#include <iostream>
#include <queue>
#include <map>
#include <string>
#include <vector>
using namespace std;

class node
{
public:
    int data;
    node* left;
    node* right;

    node(int d)
    {
        this->data=d;
        this->left=NULL;
        this->right=NULL;

    }
};

node* buildtree(node* root)
{
    cout<<"Enter the data:"<<endl;
    int data;
    cin>>data;
    root=new node(data);

    if(data==-1)
    {
        return NULL;
    }

    cout<<"Enter data for inserting in left"<<endl;
    root->left=buildtree(root->left);
    cout<<"Enter data for inserting in right"<<endl;
    root->right=buildtree(root->right);
    return root;
}
//1 2 4 -1 -1 5 -1 -1 3 -1 6  -1 -1

void levelordertraversal(node* root)
{
    queue<node*> q;
    q.push(root);


    q.push(NULL);

    while(!q.empty())
    {
        node* temp=q.front();
        q.pop();

        if(temp==NULL)
        {
            cout<<endl;
            if(!q.empty())
            {
                q.push(NULL);

            }

        }
        else
        {
            cout<<temp->data<<" ";
            if(temp->left)
            {
                q.push(temp->left);
            }
            if(temp->right)
            {
                q.push(temp->right);
            }

        }



    }

}


void inorder(node* root)
{
    if(root==NULL)
    {
        return ;
    }
    inorder(root->left);

    cout<<root->data<<" ";

    inorder(root->right);
}

void preorder(node* root)
{
    if(root==NULL)
    {
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(node* root)
{
    if(root==NULL)
    {
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

void buildfromlevelorder(node* &root)
{
    queue<node*>q;
    cout<<"Enter data for root"<<endl;
    int data;
    cin>>data;
    root=new node(data);
    q.push(root);

    while(!q.empty())
    {
        node* temp=q.front();
        q.pop();

        cout<<"Enter left node for"<<temp->data<<endl;
        int leftdata;
        cin>>leftdata;

        if(leftdata!=-1)
        {
            temp->left=new node(leftdata);
            q.push(temp->left);

        }

        cout<<"Enter right node for"<<temp->data<<endl;
        int rightdata;
        cin>>rightdata;

        if(rightdata!=-1)
        {
            temp->right=new node(rightdata);
            q.push(temp->right);

        }

    }


}

void numofleafnode(node* root,int &counts)
{
    if(root==NULL)
    {
        return;
    }
    if(root->left==NULL && root->right==NULL)
    {
        counts++;
    }
    numofleafnode(root->left,counts);
    numofleafnode(root->right,counts);
}

int countnodes(node* root)
{
    if(root==NULL)
    {
        return 0;
    }

    int leftnodes=countnodes(root->left);
    int rightnodes=countnodes(root->right);

    return leftnodes+rightnodes+1;
}

int sumofnodes(node* root)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftnodes=sumofnodes(root->left);
    int rightnodes=sumofnodes(root->right);

    return leftnodes+rightnodes+root->data;
}



int height(node* root)
{
    if(root==NULL)
    {
        return 0;
    }

    int leftnodes=height(root->left);
    int rightnodes=height(root->right);

    int myheight=max(leftnodes,rightnodes)+1;

    return myheight;
}

int diameter(node* root)
{
    if(root==NULL)
    {
        return 0;
    }

    int curheight=height(root->left)+height(root->right)+1;
    int leftdiameter=height(root->left);
    int rightdiameter=height(root->right);

    return max(curheight,max(leftdiameter,rightdiameter));

}

/*
pair <int, int>diam2(node* root)
{
    pair<int, int> leftinfo=diam2(root->left);
    pair<int, int> rigtinfo=diam2(root->right);
}
*/

bool issubtree(node* root,node* subroot)
{
    if(root==NULL && subroot==NULL)
    {
        return true;
    }
    else if(root==NULL || subroot==NULL)
    {
        return false;
    }

    if(root->data==subroot->data)
    {

    }

    int leftsubtree=issubtree(root->left,subroot);

    if(!leftsubtree)
    {
        return issubtree(root->right,subroot);
    }



}

bool symetry(node* root1,node* root2)
{
    if(root1==NULL && root2==NULL)
    {
        return true;
    }


    if(root1->data!=root2->data)
    {
        return false;
    }

    symetry( root1->left, root2->right);
    symetry( root1->right, root2->left);


}

void kehhelper(node* root,int key,int currlevel)
{
    if(root==NULL)
    {
        return;
    }

    if(currlevel==key)
    {
        cout<<root->data<<" ";
        return;
    }

    kehhelper(root->left,key,currlevel+1);
    kehhelper(root->right,key,currlevel+1);
}

void kthlevel(node* root,int key)
{
    kehhelper(root,key,1);
    cout<<endl;
}

/* if(left1->right->data!=right1->left->data)
    {
        return false;
    }
    symetry(root1->left,root2->right);
   */

bool roottonodepath(node* root,int n,vector<int> &path)
{
    if(root==NULL)
    {
        return false;
    }

    path.push_back(root->data);

    if(root->data==n)
    {
        return true;
    }

    int isleft=roottonodepath(root->left,n,path);
    int isright=roottonodepath(root->right,n,path);

    if(isleft || isright)
    {
        return true;
    }

    path.pop_back();
    return false;

}

int lca(node* root,int n1,int n2)
{
    vector<int> path1;
    vector<int> path2;

    roottonodepath(root,n1,path1);
    roottonodepath(root,n2,path2);

    int lca=-1;

    for(int i=0,j=0; i<path1.size() && j<path2.size(); i++,j++)
    {
        if(path1[i]!=path2[j])
        {
            return lca;
        }
        lca=path1[i];
    }

    return lca;
}
int main()
{
    node* root=NULL;

       buildfromlevelorder(root);

    // vector<int> root= {1,2 ,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
//  1 2 4 -1 -1 5 -1 -1 3 -1 6 -1 -1
    root=buildtree(root);

  //  cout<<lca(root,4,5);
    //levelordertraversal(root);
//   kthlevel(root,2);
//
//    cout<<symetry(root,root);
    /*
    //1 2 4 -1 -1 5 -1 -1 3 -1 6  -1 -1
    // 1 2  3 -1 -1 4 -1 -1 2 4 -1 -1 3 -1 -1
      // 1 2 -1  3 -1 -1  2  -1 3 -1 -1

    cout<<"printing level order traversal"<<endl;




     buildfromlevelorder(root);
    /* cout<<"inorder traversal is : ";
     inorder(root);
     cout<<endl;
     cout<<"preorder traversal is : ";
     preorder(root);
     cout<<endl;
     cout<<"preorder traversal is : ";
     postorder(root);*/
    // cout<<diameter(root);

    // node* subroot=new node(2);
    // subroot->left=new node(4);
    // subroot->right=new node(5);
    // cout<<issubtree(root,subroot);
//20 10 5  -1 -1 15  13 -1 15 35 30 -1 -1 42 -1 -1

//1 3 7   -1 -1 11 -1 -1 5 17 -1 -1 -1





    // int cnt=0;
    // numofleafnode(root,cnt);
    // cout<<cnt;


    /*
        //map in c++
        map<int,string> m;

        m[101]="muzamil";
        m[102]="mudasir";

        for(auto it:m){

        cout<<it.first<<it.second<<endl;
        }






        //cout<<height(root);
        */


    return 0;
}
