#include <iostream>
using namespace std;
void func(int ar[])
{
    ar[0]=1000;
}
void func1(int *ptr)
{
    ptr[0]=1000;
}

void printarray(int arr[],int n)
{
    for(int i=0; i<n; i++)
    {

        std::cout<<arr[i]<<endl;
    }
}
int main()
{
    int arr[]= {1,2,3,4};
    //cout<<arr[0]<<endl;
    //func1(arr);
    // cout<<arr[0]<<endl;
    int n=sizeof(arr)/sizeof(int);

    printarray(arr,n);
    return 0;
}

//imp callby value my memory banti ha aur callby refrence ma nahi banti memory like pointers

