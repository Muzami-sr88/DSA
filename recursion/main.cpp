#include <iostream>
#include <vector>

using namespace std;

int  factorial(int n)
{
    if(n==0)
    {
        return 1;
    }

    return n*factorial(n-1);
}

void  dec(int n)
{
    if(n==0)
    {
        return ;
    }
   
    dec(n-1);
    cout << n  << endl;
}

int naturalsum(int n)
{
    if(n==0)
    {
        return 0;
    }

    return n+naturalsum(n-1);
}

int fibonachi(int n)
{
    if(n==0 || n==1)
    {
        return n;
    }

    return  fibonachi(n-1)+fibonachi(n-2);
}

bool issorted(int arr[],int n,int i)
{
    if(i==n-1)
    {
        return true;
    }

    if(arr[i] > arr[i+1] )
    {
        return false;
    }

    cout <<  "hihi" << endl;
    return issorted(arr,n,i+1);
}




int firstoccur(vector<int> arr,int i,int target)
{

    if(i==arr.size())
    {
        return -1;
    }

    if(arr[i]==target)
    {
        return i;
    }

    return firstoccur(arr,i+1,target);
}


int lastoccur(vector<int> arr,int i,int target)
{

    if(i==arr.size())
    {
        return -1;
    }

    int idxfound=lastoccur(arr,i+1,target);

    if(idxfound==-1 && arr[i]==target)
    {

        return i;

    }

    return idxfound;
}


int pow(int x,int n)//tc o(logn)
{
    if(n==0)
    {
        return 1;
    }

    int halfpow=pow(x,n/2);

    int halfpowsquare=halfpow*halfpow;

    if(n % 2!=0)
    {
        return x*halfpowsquare;
    }

    return halfpowsquare;
}

int main()
{


    // cout << factorial(5)  << endl;
    //dec(10);
    // natural(2) ;
    // cout << naturalsum(5)  << endl;
    //  cout << fibonachi(4)  << endl;
     int arr1[5]= {1,2,3,4,5};
     int arr2[5]= {1,2,4,3,5};

//cout <<  issorted(arr1,5,0)  << endl;
     vector<int> arr= {1,2,4,5,3,4};
      cout << lastoccur(arr,0,4) << endl;

   //  cout << pow(2,2) << endl;*/



  /*  vector<int> arr= {1,1,2,2,3};

    int val=2;

    int s=arr.size();
    for(int i=0; i<s; i++)
    {
        int p=s-1;

        if(arr[i]==val)
        {
            arr[i]=0;
        }
    }

    for(int i=0; i<s; i++)
    {

        if(arr[i]==0)
        {
            arr.push_back(58);

        }
    }
    for(int i=0; i<s; i++)
    {
        cout<<arr[i]<<" ";
    }*/






    return 0;
}
