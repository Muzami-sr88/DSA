#include <iostream>
#include <vector>
using namespace std;

int binarysearch(int *arr,int n,int key)
{
    int st=0;
    int ends=n-1;

    vector<int> sum1;

    while(st<=ends)
    {
        int count=0;
        int mid=(st+ends)/2;

        if(count==3)
        {
            return 1;
        }


        if(arr[mid]==key)
        {

            sum1.push_back(mid);
            st=mid+1;
            count++;
        }

        //if(arr[mid]<key)
        //{
        //    st=mid+1;
       // }
       // else
        //{
        //    ends=mid-1;
       // }

    }
    return -1;

}

int main()
{
    int arr[]= {1,2,3,4,5,6};
    int arr1[]= {5,7,7,8,8,10};
    int n=sizeof(arr)/sizeof(int);
    cout << binarysearch(arr1,n,6) << endl;
    return 0;
}

