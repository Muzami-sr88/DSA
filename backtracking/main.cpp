#include <iostream>
#include <string>
using namespace std;

void printarray(int arr[],int n)
{
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void changeArr(int arr[],int n,int i)
{
    if(i==n)
    {
        printarray(arr,n);
        return ;
    }
    arr[i]=i+1;
    changeArr(arr,n,i+1);
    arr[i]-=2;
}

void printsubset(string str,string subset)
{
    if(str.size()==0)
    {
        cout<<subset<<"\n";
        return;
    }

    char ch=str[0];

    printsubset(str.substr(1,str.size()-1),subset+ch);

    printsubset(str.substr(1,str.size()-1),subset);
}

void permutataions(string sc,string ans)
{
    int n=sc.size();
     cout<<n<<"---"<<endl;
    if(n==0)
    {
        cout<<ans<<" "<<endl;
        return;
    }

    for(int i=0; i<sc.size(); i++)
    {
        char ch=sc[i];
        string nextsubstr=sc.substr(0,i)+sc.substr(i+1,n-i-1);
       // cout<<nextsubstr<<"---"<<endl;

        permutataions(nextsubstr,ans+ch);
    }
}

int main()
{
    int arr[5]= {0};
    int n=5;
    // changeArr(arr,n,0);
    //  printarray(arr,n);
// subset

    string str="abc";
    string subset="";
    //printsubset(str,subset);

    // cout<< str.substr(1,str.size()-1);

    //permutation

    string sc="abc";

     string ans="";
     //cout<< sc.substr(0,1);
    permutataions(sc,ans);
    return 0;
}
