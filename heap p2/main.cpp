#include <iostream>
#include <queue>
#include<vector>
#include <string>

using namespace std;

void heafify(int i,vector<int> &arr,int n)
{

    int left=2*i+1;

    int right=2*i+2;

    int maxI=i;

    if(left < n && arr[left]>arr[maxI])
    {
        maxI=left;
    }

    if(right < n && arr[right]>arr[maxI])
    {
        maxI=right;
    }

    if(maxI!=i)
    {
        swap(arr[i],arr[maxI]);
        heafify(maxI,arr,n);
    }

}

void heapsort(vector<int> &arr)
{
    int n=arr.size();

//step  1 :build heap
    for(int i=n/2-1; i>=0; i--)
    {
        heafify(i,arr,n);
    }
//step 2 :taking element to correct place
    for(int i=n-1; i>=0; i--)
    {
        swap(arr[0],arr[i]);
        heafify(0,arr,i);
    }

}


// nearby cars problem

class Car
{
public:
    int idx;
    int distsq;

    Car(int idx,int distsq)
    {
        this->idx=idx;
        this->distsq=distsq;
    }

    bool operator < (const Car &obj) const
    {
        return this->distsq>obj.distsq;
    }

};

void nearbycar(vector<pair<int,int>> pos,int k)
{
    vector<Car> cars;

    for(int i=0; i<pos.size(); i++)
    {
        int distsq=(pos[i].first*pos[i].first)+(pos[i].second*pos[i].second);
        cars.push_back(Car(i,distsq));
    }



    priority_queue<Car> pq(cars.begin(),cars.end());


    for(int i=0; i<k; i++)
    {
        cout<<"car"<<pq.top().idx<<endl;
        pq.pop();
    }

}
// weakest soldier

class Row
{
public:
    int counts;
    int idx;
    Row(int counts,int idx)
    {
        this->counts=counts;
        this->idx=idx;
    }

    bool operator <(const Row &obj) const
    {
        if(this->counts==obj.counts)
        {
            return this->idx > obj.idx;
        }

        return this->counts > obj.counts;
    }
};

void weakestsoldier(vector<vector<int>> matrix,int k)
{
    vector<Row>rows;

    for(int i=0; i<matrix.size(); i++)
    {
        int counts=0;

        for(int j=0; j<matrix[i].size() && matrix[i][j]==1; j++)
        {
            counts++;
        }

        rows.push_back(Row(counts,i));

    }

    priority_queue<Row> pq(rows.begin(),rows.end());


    for(int i=0; i<k; i++)
    {
        cout<<"weak"<<pq.top().idx<<endl;
        pq.pop();
    }
}


void slidingmaxwindow(vector<int> arr,int k)
{
    priority_queue<pair<int,int>> pq;

    for(int i=0; i<k; i++)
    {
        pq.push(make_pair(arr[i],i));

    }
    cout<<"output : "<<pq.top().first<<" "<<endl;


    for(int i=k; i<arr.size(); i++)
    {
        while(!pq.empty() && pq.top().second <=(i-k))
        {
            pq.pop();

        }

        pq.push(make_pair(arr[i],i));
        cout<<pq.top().first<<" ";
    }
    cout<<endl;
}

int main()
{
    /* vector<int>arr= {1,4,2,5,3};
     heapsort(arr);


     for(int i=0; i<arr.size(); i++)
     {
         cout<<arr[i]<<" ";
     }*/

    /*
     vector<pair<int,int>>pos;
     pos.push_back(make_pair(3,3));
     pos.push_back(make_pair(5,-1));
     pos.push_back(make_pair(-2,4));


     int k=2;

     nearbycar(pos,k);
    */

    /*
    vector<vector<int>> matrix= {{1,0,0,0},
        {1,1,1,1},
        {1,0,0,0},
        {1,0,0,0}
    };

    weakestsoldier(matrix,2);
    */

    vector<int> arr= {1,3,-1,-3,5,3,6,7};
    int k=3;
    slidingmaxwindow(arr,k);
    return 0;
}
