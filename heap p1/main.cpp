#include <iostream>
#include <queue>
#include<vector>
#include <string>

using namespace std;

class Heap
{
    vector<int>vec;
public:

    void push(int val)
    {
        vec.push_back(val);
        int x=vec.size()-1;
        int parI=(x-1)/2;

        while(parI>=0 && vec[x]<vec[parI])
        {
            swap(vec[x],vec[parI]);
            x=parI;
            parI=(x-1)/2;

        }


    }

    void heapify(int i)
    {
        if(i>=vec.size())
        {
            return;
        }

        int l=2*i+1;
        int r=2*i+2;
        int maxidx=i;

        if(l<vec.size()&& vec[l]<vec[maxidx])
        {
            maxidx=l;
        };

        if(r<vec.size()&& vec[r]<vec[maxidx])
        {
            maxidx=r;
        };


        swap(vec[i],vec[maxidx]);

        if(maxidx!=i)
        {
            heapify(maxidx);
        }

    }

    void pop()
    {
        //step 1
        swap(vec[0],vec[vec.size()-1]);
        //step 2
        vec.pop_back();
        //step 3
        heapify(0);
    }

    int top()
    {
        return vec[0];
    }

    bool empty()
    {
        return vec.size()==0;
    }

};

struct Comparpair
{

    bool operator ()(pair<string,int> &p1,pair<string,int> &p2)
    {
        return p1.second<p2.second;
    }
};


class Student
{

public:
    string name;
    int marks;
    Student(string name,int marks)
    {
        this->name=name;
        this->marks=marks;

    }

    bool operator < (const Student &obj) const
    {
        return this->marks < obj.marks;
    }

};

int main()
{
    /*priority_queue<int,vector<int>,greater<int>>pq;
    pq.push(5);
    pq.push(10);
    pq.push(3);

    cout <<pq.top() << endl;*/

    Heap heap;
    heap.push(30);
    heap.push(40);
    heap.push(20);
    heap.push(10);

    /* while(!heap.empty())
     {
         cout<<heap.top()<<endl;
         heap.pop();
     }
    */

    /*
    priority_queue<Student> pq;
    pq.push(Student("muzamil",92));
    pq.push(Student("mudasir",58));

    while(!pq.empty())
    {
        cout<<pq.top().name<<" "<<pq.top().marks<<endl;

        pq.pop();
    }*/
//make pairs

    priority_queue<pair<string,int>,vector<pair<string,int>>,Comparpair> pq;

    pq.push(make_pair("muzamil",92));
    pq.push(make_pair("mudasir",58));


    while(!pq.empty())
    {
        cout<<pq.top().first<<" "<<pq.top().second<<endl;

        pq.pop();
    }
    return 0;
}
