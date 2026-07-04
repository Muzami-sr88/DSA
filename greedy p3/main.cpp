#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> A= {2,4,8,7};
    vector<int> B= {1,3,5,6};

    //sort(A.begin(),A.end());
    //sort(B.begin(),B.end());

    int absdiff=0;
    for(int i=0; i<A.size(); i++)
    {
        absdiff+=abs(A[i]-B[i]);
    }
    cout<<absdiff;

    return 0;
}
