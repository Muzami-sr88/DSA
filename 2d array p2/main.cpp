#include <iostream>
#include <vector>
using namespace std;

bool serach(int mat[][4],int n,int m,int key)
{
    //  cout<<*(*(mat+0)+3)<<"\n";

    int i=m-1,j=0;

    while(i<n && j>=0)
    {
        if(mat[i][j]==key)
        {
            cout<<"found at cell("<<i<<","<<j<<")\n";
            return true;
        }
        else if(mat[i][j]>key)
        {
            i--;
        }
        else
        {

            j++;
        }

    }

    cout<<"not found\n";
    return false;
}


int main()
{
    int matrix[4][4]=
    {
        {10,20,30,40},
        {15,25,35,45},
        {27,29,37,48},
        {32,33,39,50},
    };

       serach(matrix,4,4,40);

        cout<<matrix+5<<"="<<&matrix[1][0]<<endl;
        cout<<matrix+2<<"="<<&matrix[2][0]<<endl;
        cout<<matrix+3<<"="<<&matrix[3][0]<<endl;

        //cout<<matrix+1<<endl;







    return 0;
}
