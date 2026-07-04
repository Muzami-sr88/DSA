#include <iostream>

using namespace std;

void print(int arr[],int n)
{
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}


void bubble_sort(int arr[],int n)
{
    for(int i=0; i<n-1; i++)

    {
        bool isswap=false;

        cout<<"outer loop";

        for(int j=0; j<n-i-1; j++)
        {
            cout<<"inner loop";

            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                isswap=true;
            }

        }

        if(!isswap)
        {
            return ;
        }

    }

}


void selection_sort(int arr[],int n)
{

    int arr1[5]= {5,4,1,3,2};//4

    for(int i=0; i<n-1; i++)
    {
        int minidx=i;

        for(int j=i+1; j<n; j++)
        {

            if(arr[j]<arr[minidx])
            {

                minidx=j;
            }
        }

        swap(arr[i],arr[minidx]);
    }

}


void insertion_sort(int arr[],int n)
{
    for(int i=1; i<n; i++)
    {
        int curr=arr[i];
        int prev=i-1;

        while(prev>=0 && arr[prev]>curr)
        {

            swap(arr[prev],arr[prev+1]);
            prev--;
        }

        arr[prev+1]=curr;

    }

}


void prints(char arr[],int n)
{
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" , ";
    }
    cout<<endl;
}


void sort_char(char arr[],int n)
{
    for(int i=1; i<n; i++)
    {
        int curr=arr[i];
        int prev=i-1;

        while(prev>=0 && arr[prev]>curr)
        {

            swap(arr[prev],arr[prev+1]);
            prev--;
        }

        arr[prev+1]=curr;

    }

}



void counting_sort(int arr[],int n)
{

    int freq[100000]= {0};
    int minval=INT_MAX,maxval=INT_MIN;


    for(int i=0; i<n; i++)
    {
        freq[arr[i]]++;

        minval=min(minval,arr[i]);
        maxval=max(maxval,arr[i]);
    }



    for(int i=minval,j=0; i<=maxval; i++)
    {

        while(freq[i]>0)
        {
            arr[j++]=i;
            freq[i]--;
        }
    }

    print(arr,n);
}

int main()
{
    int arr[5]= {1,2,3,4,5};
    int n=5;

    // bubble_sort(arr,n);
    // print(arr,n);

    int arr1[5]= {5,4,1,3,2};//4
    int n1=5;

    // selection_sort(arr1,n1);
    //print(arr1,n1);

    //insertion_sort(arr1, n1);
    //  print(arr1,n1);


    int arr2[8]= {1,4,1,3,2,4,3,7};
    int n2=8;
    counting_sort(arr2,n2);

    //sort(arr2,arr2+8);
    //sort(arr2,arr2+8,greater<int>());
    //print(arr2,8);


    //char ch[6]= {'f','b','a','e','c','d'};
    //int c=6;
    //sort_char(ch,c);
    //prints(ch,c);

    return 0;
}
