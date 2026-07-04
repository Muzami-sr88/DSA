#include <iostream>

using namespace std;

int main()
{
    int n=5;
    int m=5;
    for(int i=0; i<=n; i++)
    {
        int temp=0;
        for(int s=1; s<=n-i; s++)
        {
            temp++;
            cout<<s<<" ";
        }




        for (int p = 0; p < 2 * i; p++)
        {
            cout << "* ";
        }

        // Print the numbers in decreasing order
        for (int a = n - i; a >= 1; a--)
        {
            cout << a << " ";
        }





        //for(int p=0; p<i; p++)
        //{

        //   cout<<"*"<<" ";
        // }

        // for(int l=0; l<i; l++)
        //{

        //   cout<<"*"<<" ";
        //}

        //for(int a=temp; a>=1; a--)
        //{
        //  cout<<a<<" ";
//
        //}

        cout<<endl;
    }

    return 0;
}

