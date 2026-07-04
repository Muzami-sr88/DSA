#include <iostream>
#include <string>
using namespace std;
void rec(int arr[],int i,int key,int n)
{
    if(i==n)
    {
        return;
    }
    if(arr[i]==key)
    {
        cout<<i<<" ";
    }
    rec(arr,i+1,key,n);
}

int subs(string str,int n)
{

}

int main()
{
    //int arr[9]= {3,2,4,5,6,2,7,2,2};
    //rec(arr,0,2,9);
    string str="abc";
    int n=str.length();

    cout<<subs(str,n);

    return 0;
}
