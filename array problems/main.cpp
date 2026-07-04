#include <iostream>
using namespace std;

bool moves(int arr[],int n,int target)
{
    int i=1;
    int ends=n;

    while(i<=ends)
    {

        if(arr[i]==target)
        {
            return false;
        }
        i+=arr[i];

    }
    return true;
}
//t.c 0(n)

int main()
{
    int arr[5]= {3,0,1,2,4};
    int n=4;
    cout <<moves(arr,n,0);
    return 0;
}
