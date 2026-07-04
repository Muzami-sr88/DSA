#include <iostream>
#include <vector>
using namespace std;

int maxactivities( vector<int> start, vector<int> ends)
{
    cout<<"selecting A0\n";
    int count=1;
    int curendtime=ends[0];

    for(int i=1; i<=start.size(); i++)
    {
        if(start[i]>=curendtime)
        {
            cout<<"selecting A"<<i<<endl;
            count++;
            curendtime=ends[i];
        }
    }

    return count;
}
bool compare(pair<int,int>p1,pair<int,int>p2)
{
    return p1.second<p2.second;
}

int main()
{
    /*  vector<int> start= {1,3,0,5,8,5};
      vector<int> ends= {2,4,6,7,9,9};

      cout<<maxactivities(start,ends);*/

    vector<int> start= {0,1,2};
    vector<int> ends= {9,2,4};

    vector<pair<int,int>> act(3,make_pair(0,0));

    act[0]=make_pair(0,9);
    act[1]=make_pair(1,2);
    act[2]=make_pair(2,4);

    for(int i=0; i<act.size(); i++)
    {
        cout<<act[i].first<<" "<<act[i].second<<endl;
    }

    sort(act.begin(),act.end(),compare);

    return 0;

}
