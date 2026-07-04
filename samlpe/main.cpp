#include <iostream>

using namespace std;

int draw(int arr[],int n,int i,int key)
{
    int st=0;
    int ends=n-1;


    int mid=(st+ends)/2;

    if(arr[mid]==key)
    {
        return mid;
    }
    else if(arr[mid]>key)
    {
        st=mid+1;
    }
    else
    {
        st=mid-1;
    }

    return draw(arr,n,i+1,key);
}

int main()
{
    //int  height[9] = {1,2,3,4,5,6,7};
    // int n=sizeof(height)/sizeof(int);
    // cout<<draw(height,n,0,2);
    for(int i=0,x=0; i<=1; i++)
    {
        x++;
        cout<<x;
    }

    return 0;
}
