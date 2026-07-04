#include <iostream>

using namespace std;

void print(int arr[][4],int n)
{
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n+1; j++)
        {
            cout <<arr[i][j]<<" ";
        }
        cout <<endl;
    }
}


void matrices(int arr[][4],int n,int key)
{
    int sum=0,sum1=0;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n+1; j++)
        {
            if(arr[i][j]==key)
            {
                sum=i;
                sum1=j;
                break;
            }
        }
    }


    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n+1; j++)
        {
            if(i==sum)
            {
                arr[sum][j]=0;
            }
            if(j==sum1)
            {
                arr[i][sum1]=0;
            }
        }
    }


}



int main()
{
    int arr[3][4]= {{0,1,1,0},{1,1,1,1},{1,1,1,1}};

    matrices(arr,3,0);

    print(arr,3);

    return 0;
}
