#include <iostream>
#include <vector>
using namespace std;

//dynamic_memory_allocation

void dynamic_memory_allocation()
{
    int sizes;
    cin>>sizes;

    int *arr=new int[sizes];
    int x=1;

    for(int i=0; i<sizes; i++)
    {
        arr[i]=x;
        cout<<arr[i]<<" ";
        x++;
    }

    delete [] arr;

    //varaible delete so i can write this   delete  arr;
}
//dynamic_memory_allocation();


//vectors


vector<int>pairsum(vector<int>arr,int target)
{
    int st=0,ends=arr.size()-1;
    int cursum=0;
    vector<int>ans;

    while(st<ends)
    {
        cursum=arr[st]+arr[ends];
        if(cursum==target)
        {
            ans.push_back(st);
            ans.push_back(ends);
            return ans;
        }
        else if(cursum>target)
        {
            ends--;
        }
        else
        {
            st++;
        }
    }
    return ans;
}




//vectors
int main()
{
    //dynamic_memory_allocation();


    int cols,rows;
    // cout<<"rows :";
    /// cin>>rows;

    // cout<<"cols :";
    //cin>>cols;

    int* *matrix=new int*[rows];

    for(int i=0; i<rows; i++)
    {
        matrix[i]=new int[cols];
    }

    //data store
    int x=1;
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            matrix[i][j]=x++;
            cout<<matrix[i][j]<<" ";

        }
        cout<<endl;
    }

    //cout<<matrix[2][2]<<endl;

    // cout<<*(*(matrix+2)+2)<<endl;
//dynamic_memory_allocation();

//vectors

    vector<int>vec1(10,-1);
//cout<<vec1[0]<<endl;

    vector<int>vec;

    vec.push_back(1);
    // cout<<"size"<<vec.size()<<endl;
    // cout<<"capacity"<<vec.capacity()<<endl;

    vec.pop_back();
    //cout<<"size"<<vec.size()<<endl;
    // cout<<"capacity"<<vec.capacity()<<endl;


    int s[4]= {2,7,11,15};
    int n=4;
    int sum=0;
    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {

            if(s[i]+s[j]==9)
            {
                sum+=s[i];
                sum+=s[j];
            }

            // cout<<"("<<s[i]<<","<<s[j]<<")"<<endl;
        }
    }

//vectors

    vector<int>vec2= {2,7,11,15};
    int target=9;

    vector<int>ans= pairsum(vec2,target);
    // cout<<ans[0]<<","<<ans[1]<<endl;

    vector <vector<int>>matrixss= {{1,2,3,4},{5,6,7},{9,10}};

    for(int i=0; i<matrixss.size(); i++)
    {
        for(int j=0; j<matrixss[i].size(); j++)
        {
            cout<<matrixss[i][j]<<endl;
        }
    }

    return 0;
}
