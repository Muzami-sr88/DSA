#include <iostream>

using namespace std;



int check1(int arr[][3],int n)
{
    int cur=0;
    for(int i=n-2; i<n-1; i++)
    {
        for(int j=0; j<=n-1; j++)
        {

            cur+=arr[i][j];


        }
    }
    return cur;
}

int check(int arr[][3],int n,int key)
{
    int cur=0;
    for(int i=0; i<=n-1; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(arr[i][j]==key)
            {
                cur++;
            }

        }
    }
    return cur;
}

int serchs(int arr[][4],int key,int n,int m)
{
    int st=0;
    int ends=n-1;
int arr[4][4]= {{10,20,30,40},{15,25,35,45},{27,29,37,48},
    {32,33,39,50}};
    while(st<=ends)
    {
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                int mid=(st+ends)/2;

                if(arr[i][mid]==key)
                {
                    return mid;
                }
                else if(arr[i][mid]<key)
                {
                    st=mid+1;
                }
                else
                {
                    ends=mid-1;
                }

            }
        }

    }


    return -1;
}





int main()
{

    //  int arr[3][3]= {{4,7,8},{8,8,7}};
    // int nums[3][3] = {{1,4,9},{11,4,3},{2,2,3}};
    // int n=3;

    int arr[4][4]= {{10,20,30,40},
        {15,25,35,45},
        {27,29,37,48},
        {32,33,39,50}
    };


    int arr1[3][3]= {{10,20,30},
        {15,25,35},
        {27,29,37},

    };

    cout <<  serchs(arr,32,4,4)<< endl;

    //cout <<  check(arr1,3,30);









    return 0;
}
