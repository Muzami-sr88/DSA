#include <iostream>
using namespace std;
int binarysearch(int *arr,int n,int key)

{
    int st=0;
    int ends=n-1;

    while(st<=ends)
    {
        int mid=(st+ends)/2;
        //cout << mid <<"oo" <<endl;
        if(arr[mid]==key)
        {
            return mid;
        }
        else if(arr[mid]<key)
        {
            st=mid+1;
        }
        else
        {
            ends=mid-1;
        }

    }
    return -1;

}
int main()
{
    int arr[]= {1,2,3,4,5,6};
    int n=sizeof(arr)/sizeof(int);
    cout << binarysearch(arr,n,6) << endl;
    return 0;
}

