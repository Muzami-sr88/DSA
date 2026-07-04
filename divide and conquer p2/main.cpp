#include <iostream>

using namespace std;

void printarray(int arr[],int n)
{
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int partition(int arr[],int si,int ei)
{
    int i=si-1;
    int pivot=arr[ei];

    for(int j=si; j<ei; j++)
    {
        if(arr[j]<=pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }
    i++;
    swap(arr[i],arr[ei]);

    return i;
}
int arr[6]= {6,3,7,5,2,4};

void quick_sort(int arr[],int si,int ei)
{
    if(si>=ei)
    {
        return;
    }

    int pivotidx=partition(arr,si,ei);

    quick_sort(arr,si,pivotidx-1);
    quick_sort(arr,pivotidx+1,ei);

}



int main()
{
    int arr[6]= {6,3,7,5,2,4};
    int n=6;
    quick_sort(arr,0,n-1);
    printarray(arr,n);



    return 0;
}
