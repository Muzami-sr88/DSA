#include <iostream>
using namespace std;
void prints(char arr[],int n)
{
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(j==i)
            {
                cout<<arr[j];
            }
            else if(j==n-i-1)
            {
                cout<<arr[j];
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
int main()
{
    char arr[7]= {'m','u','z','a','m','i','l'};
    int n=7;
    prints(arr,n);
    return 0;
}
