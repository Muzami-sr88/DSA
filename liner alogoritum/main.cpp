#include <iostream>

using namespace std;

int linearsearch(int *arr,int n,int key)
{
    for(int i=0; i<n; i++)
    {
        if(arr[i]==key)
        {
            return i;
        }

    }
    return -1;

}

int reversearray(int *arr,int n)
{
    for(int i=0; i<n; i++)
    {
        cout <<arr[i] << endl;
    }
    cout << endl;
}


//two pinters approach




int main()
{

    int arr[]= {5,4,3,9,2};
    int n=sizeof(arr) / sizeof(int);

    int starts=0,ends=n-1;


    while(starts<ends)
    {
        swap(arr[starts],arr[ends]);
        //int temp=arr[starts];
        // arr[starts]=arr[ends];
        // arr[ends]=temp;
        starts++;
        ends--;


    }
    cout <<reversearray( arr,n) << endl;

    // int arr[]= {2,4,6,8,10,12};
    //int n=sizeof(arr) / sizeof(int);


    int revarr[]= {8,6,4,2};
    int n1=sizeof(revarr) / sizeof(int);

    int copyarray[n1];

    for(int i=0; i<n1; i++)
    {
        int j=n1-i-1;
        copyarray[i]=revarr[j];
    }

    for(int i=0; i<n1; i++)
    {
        revarr[i]=copyarray[i];
    }

// cout <<linearsearch(arr,n,2) << endl;

    // cout <<reversearray(revarr,n1) << endl;

    return 0;
}

