#include <iostream>
using namespace std;

void printsubarray(int *arr,int n)//brute force
{
    for(int start=0; start<n; start++)
    {
        for(int end=start; end<n; end++)
        {
          //  cout<< "(" << start << ","<< end <<")";
            for(int i=start; i<=end; i++)
            {
                cout<<arr[i];
            }
            cout <<", ";
        }
        cout<<endl;
    }
}

void printmaxsubarray(int *arr,int n)//optimize
{
    int maxsubarray=INT_MIN;

    for(int start=0; start<n; start++)
    {
        for(int ends=start; ends<n; ends++)
        {
            int cursum=0;

            for(int i=start; i<=ends; i++)
            {
                cursum+=arr[i];

            }
            cout<<cursum<<",";
            // if(cursum>maxsubarray) //firts way
            // {
            //  maxsubarray=cursum;

            // }

            //another way
            maxsubarray=max(maxsubarray,cursum);

        }
        cout<<endl;
    }

    cout<<maxsubarray<<"top";
}


void printmaxsubarray1(int *arr,int n)
{
    int maxsubarray=INT_MIN;
    for(int start=0; start<n; start++)
    {
        int cursum=0;

        for(int ends=start; ends<n; ends++)
        {
            cursum+=arr[ends];

            maxsubarray=max(maxsubarray,cursum);

        }
        cout<<cursum<<" ";
    }

    cout<<maxsubarray<<"top";
}


void printmaxsubarray2(int *arr,int n)//kaden's algorithum
{
    int maxsubarray=INT_MIN;
    int cursum=0;

    for(int start=0; start<n; start++)
    {

        cursum+=arr[start];
        maxsubarray=max(cursum,maxsubarray);
        cout<<maxsubarray<<" ";
        if(cursum<0)
        {
            cursum=0;
        }
    }

    cout<<maxsubarray<<"top";
}

int main()
{
    int arr[5]= {1,2,3,4,5};
    int arr1[6]= {2,-3,6,-5,4,2};
    int n=5;
    int n1=6;
    printmaxsubarray2(arr,n);
    // printsubarray(arr,n);
    return 0;
}
