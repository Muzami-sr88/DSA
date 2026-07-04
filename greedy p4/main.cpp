#include <iostream>
#include <vector>

using namespace std;

bool compare(pair<int,int>p1,pair<int,int>p2)
{
    return p1.second<p2.second;
}

int maxchainlenth(vector<pair<int,int>> pairs)
{
    int n=pairs.size();

    sort(pairs.begin(),pairs.end());
    int ans=0;
    int currend=pairs[0].second;

    for(int i=0; i<n; i++)
    {
        if(pairs[i].first>currend)
        {
            ans++;
            currend=pairs[i].second;
        }
    }
    cout<<"max chain length"<<ans<<end;
    return ans;
}

int main()
{
    vector<pair<int,int>> pairs(n,make_pair(0,0));
    pairs[0]=make_pair(5,24);
    pairs[1]=make_pair(39,60);
    pairs[2]=make_pair(5,28);
    pairs[3]=make_pair(27,40);
    pairs[4]=make_pair(50,90);

    maxchainlenth(pairs);

    return 0;
}
