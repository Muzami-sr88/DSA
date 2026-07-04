#include <iostream>
#include <unordered_map>
#include <map>
#include <unordered_set>
#include <set>
#include <vector>
#include <string>
using namespace std;

class Node
{

public:
    string key;
    int val;
    Node* next;

    Node(string key,int val)
    {
        this->val=val;
        this->key=key;
        next=NULL;
    }

    ~Node()
    {
        if(next!=NULL)
        {
            delete next;
        }
    }
};


class HashTable
{

    int totalsize;
    int currsize;
    Node** table;

    int hashfun(string key)
    {
        int idx=0;

        for(int i=0; i<key.size(); i++)
        {
            idx=idx+(key[i]*key[i])%totalsize;

        }
        return idx;
    }
    void rehash()
    {
        Node** oldtable=table;
        int oldsize=totalsize;

        totalsize=2*totalsize;

        for(int i=0; i<totalsize; i++)
        {
            table[i]=NULL;
        }

        for(int i=0; i<oldsize; i++)
        {
            Node* temp=oldtable[i];
            while(temp!=NULL)
            {
                inserts(temp->key,temp->val);
                temp=temp->next;
            }
            if(oldtable[i]!=NULL)
            {
                delete oldtable[i];
            }

        }
        delete [] oldtable;

    }
public:
    HashTable(int size=5)
    {
        totalsize=size;
        currsize=0;
        table=new Node*[totalsize];

        for(int i=0; i<totalsize; i++)
        {
            table[i]=NULL;
        }

    }

    void inserts(string key,int val)
    {
        int idx=hashfun(key);

        Node* newnode=new Node(key,val);

        newnode->next=table[idx];
        table[idx]=newnode;

        currsize++;

        double lamda=currsize/(double)totalsize;

        if(lamda>1)
        {
            rehash();
        }
    }

    bool exists(string key)
    {
        int idx=hashfun(key);

        Node* temp=table[idx];

        while(temp!=NULL)
        {
            if(temp->key==key)
            {
                return true;
            }
            temp=temp->next;
        }
        return false;
    }

    int searchs(string key)
    {
        int idx=hashfun(key);

        Node* temp=table[idx];

        while(temp!=NULL)
        {
            if(temp->key==key)
            {
                return temp->val;
            }
            temp=temp->next;
        }

        return -1;

    }

    void removes(string key)
    {
    }


    void prints()
    {
        for(int i=0; i<totalsize; i++)
        {
            cout<<"idx"<<i<<"->";
            Node* temp=table[i];
            while(temp!=NULL)
            {
                cout<<"("<<temp->key<<","<<temp->val<<")->";
                temp=temp->next;
            }

            cout<<endl;
        }
    }
};



void pairsum()
{
    int arr[7]= {1,2,7,11,15,5,9};
    int n=7;
    int target=9;
    unordered_map<int,int>m;

    for(int i=0; i<n; i++)
    {
        int counts=target-arr[i];
        if(m.count(counts))
        {
            cout<<m[counts]<<" , "<<i<<endl;
            break;
        }
        m[arr[i]]=i;
    }

}


//majority element

void majorityelement(vector<int>nums)
{
    unordered_map<int,int>m;

    for(int i=0; i<nums.size(); i++)
    {
        if(m.count(nums[i]))     //{1,3,2,5,1,3,1,5,1};
        {
            m[nums[i]]++;
        }
        else
        {
            m[nums[i]]=1;
        }
    }

    for(pair<int,int> num:m)
    {
        if(num.second>nums.size()/3)
        {
            cout<<num.first<<" ";

        }
    }

    cout<<endl;
}

bool validanagram(string s,string t)
{
    if(s.size()!=t.size())
    {
        return false;
    }

    unordered_map<char,int>freq;

    for(int i=0; i<s.size(); i++)
    {
        if(freq.count(s[i]))
        {
            freq[s[i]]++;
        }
        else
        {
            freq[s[i]]=1;
        }
    }


    for(int i=0; i<t.size(); i++)
    {
        if(freq.count(t[i]))
        {
            freq[t[i]]--;
            if(freq[t[i]]==0)
            {
                freq.erase(t[i]);
            }
        }

        else
        {
            return false;
        }
    }

    return freq.size()==0;
}


void printunion(vector<int> arr1,vector<int> arr2)
{
    unordered_set<int>so;

    for(int el:arr1)
    {
        so.insert(el);
    }

    for(int el:arr2)
    {
        so.insert(el);
    }

    for(int el:so)
    {
        cout<<el<<" ";
    }

}



void printintersection(vector<int> arr1,vector<int> arr2)
{
    unordered_set<int>so;

    for(int el:arr1)
    {
        so.insert(el);
    }

    for(int el:arr2)
    {
        /*        if(so.find(el)!=so.end(el))
                {
                    cout<<el<<" ";
                    s.erase(el);
                }*/

    }

    cout<<endl;
}

void itenary()
{
    unordered_map<string,string>tickets;
    tickets["c"]="b";
    tickets["m"]="d";
    tickets["g"]="c";
    tickets["d"]="g";
}

int main()
{
//unordered_map<string,int>m;
    /* map<string,int>m;

     m["a"]=1;
     m["b"]=2;
    //m.erase("a");

     /*
     for(pair<string,int> solor:m)
     {
         cout<<solor.first<<" "<<solor.second<<endl;
     }
     m.count("A");


     unordered_set<int> s;
     s.insert(2);

     if(s.find(2))
     {
         cout<<"true";
     }
    */

    set<int> s;
    s.insert(4);
    s.insert(1);
    s.insert(14);
    s.insert(11);
    s.insert(40);
    s.insert(12);
    s.insert(41);

    /* for(auto se:s)
     {
         cout<<se<<" ";
     }*/

    // pairsum();

    HashTable h;
    h.inserts("milk",200);
    h.inserts("butter",400);
    h.inserts("mik",00);
    h.inserts("butr",0);
    // cout<<h.exists("milk");

    //h.prints();

    vector<int> nums= {1,3,2,5,1,3,1,5,1};
    vector<int> nums2= {1,2};
    //  majorityelement(nums2);

    string ss="raye";
    string tt="care";

    // cout<<validanagram(ss,tt);

    vector<int> arr1= {7,3,9};
    vector<int> arr2= {6,3,9,2,9,4};
    // printunion(arr1,arr2);
    printintersection(arr1,arr2);

    return 0;
}
