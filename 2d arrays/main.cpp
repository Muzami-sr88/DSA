#include <iostream>

using namespace std;

void spiral_matrix(int mat[][4],int n,int m)
{
    int srow=0,scol=0;
    int erow=n-1, ecol=m-1;

    while(srow<=erow && scol<=ecol)
    {
        //top

        for(int j=scol; j<=ecol; j++)
        {
            cout<<mat[srow][j]<<" ";
        }

        //right

        for(int i=srow+1; i<=erow; i++)
        {
            cout<<mat[i][ecol]<<" ";
        }

        //bottom
        for(int j=ecol-1; j>=scol; j--)
        {
            if(srow==erow)
            {
                break;
            }

            cout<<mat[erow][j]<<" ";
        }
        //left
        for(int i=erow-1; i>=srow+1; i--)
        {
            if(scol==ecol)
            {
                break;
            }
            cout<<mat[i][scol]<<" ";
        }
        srow++;
        scol++;
        ecol--;
        erow--;
    }


}


void diagonal(int arr[][4],int n,int m)
{
    int i;
    int sum=0;
    for( i=0; i<n; i++)
    {

        for(int j=0; j<n; j++)
        {
            sum+=arr[j][j];
        }
        for(int s=n-1; s>=0; s--)
        {
            sum+=arr[i][s];
            i++;
        }

    }
    cout<<"total sum ="<<sum;
}

void diagonal_sum(int arr[][4],int n)
{
    int sum=0;
    //first way 0(n^2)
    // for(int i=0; i<n; i++)
    //{
    //  for(int j=0; j<n; j++)
    //  {
    //   if(i==j)
    //   {
    //      sum+=arr[i][j];
    //  }

    // else if(j==n-i-1)
    // {
    //     sum+=arr[i][j];
    // }

    //}
    // }

    //2nd way
//0(n)



    for(int i=0; i<n; i++)
    {
        sum+=arr[i][i];

        if(i !=n-i-1)
        {
            sum+=arr[i][n-i-1];
        }
    }




    cout<<"total sum ="<<sum;

}
//using brute force
void searchs(int arr[][4],int n,int key)
{

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(arr[i][j]==key)
            {
                cout<<"Key exist";
            }
        }
    }
}


//staircase search note array already sorted



int main()
{


    int matrix1[4][4]= {{1,2,3,4},
        {5,6,7,8}
        ,{9,10,11,12}
        ,{13,14,15,16}

    };




    int matrix[3][4]= {{1,2,3,4},
        {5,6,7,8}
        ,{9,10,11,12}


    };

    int n=3,m=4;
    // spiral_matrix(matrix,n,m);


    int arrs[4][4]= {{1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16},

    };


    int arrs1[3][3]= {{1,2,3},
        {5,6,7},
        {9,10,11},


    };

    //searchs(arrs,4,14);


    return 0;
}
