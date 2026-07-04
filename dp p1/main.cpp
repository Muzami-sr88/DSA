#include <iostream>
#include <vector>
using namespace std;
int fib(int n)
{
    if(n==0|| n==1)
    {
        return n;

    }
    return fib(n-1)+fib(n-2);
}

int fibdp(int n,vector<int> &f)
{
    if(n==0|| n==1)
    {
        return n;

    }
    if(f[n]!=-1)
    {
        return f[n];
    }

    f[n]=fibdp(n-1,f)+fibdp(n-2,f);
    return f[n];
}

int dptab(int n)
{
    vector<int> f(n+1,0);
    f[0]=1;
    f[1]=1;
    for(int i=2; i<=n; i++)
    {
        f[i]=f[i-1]+f[i-2];
    }
    return f[n];
}

int countwayrec(int n,vector<int> &f)
{
    if(n==0||n==1)
    {
        return 1;
    }
    else if(n==2)
    {
        return 2;
    }

    if(f[n]!=-1)
    {
        return f[n];
    }

    f[n]= countwayrec(n-1,f)+countwayrec(n-2,f)+countwayrec(n-3,f);
    return f[n];
}

int countwaytab(int n)
{
    vector<int>f(n+1,0);
    f[0]=1;
    f[1]=1;

    for(int i=2; i<=n; i++)
    {
        f[i]=f[i-1]+f[i-2];
    }
    return f[n];
}

int knapsack(vector<int> val,vector<int>wt,int w,int n)
{
    if(n==0||w==1)
    {
        return 0;
    }

    int itemwt=wt[n-1];
    int itemval=val[n-1];

    if(itemwt<=w)
    {
        int ans1=knapsack(val,wt,w-itemwt,n-1)+itemval;

        int ans2=knapsack(val,wt,w,n-1);

        return max(ans1,ans2);
    }

    else
    {
        return knapsack(val,wt,w,n-1);
    }
}




int knapsackmem(vector<int> val,vector<int>wt,int w,int n,vector<vector<int>> &dp)
{
    if(n==0||w==1)
    {
        return 0;
    }

    if(dp[n][w]!=-1)
    {
        return dp[n][w];
    }

    int itemwt=wt[n-1];
    int itemval=val[n-1];

    if(itemwt<=w)
    {
        int ans1=knapsackmem(val,wt,w-itemwt,n-1,dp)+itemval;

        int ans2=knapsackmem(val,wt,w,n-1,dp);

        dp[n][w]=max(ans1,ans2);
    }

    else
    {
        dp[n][w]=knapsackmem(val,wt,w,n-1,dp);
    }

    return dp[n][w];

}

//{4,2,7,1,3};
bool targetsum(vector<int>nums,int target)
{
    int n=nums.size();

    vector<vector<int>> dp(n+1,vector<int>(target+1,0));
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=target; j++)
        {
            if(nums[i-1]<=j)
            {
                dp[i][j]=max(nums[i-1]+dp[i-1][j-nums[i-1]],dp[i-1][j]);
            }
            else
            {
                dp[i][j]=dp[i-1][j];
            }
        }
    }




    for(int i=0; i<=n; i++)
    {

        for(int j=0; j<=target; j++)
        {
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }


    return dp[n][target]==target;

}

int change(int amount,vector<int>& coins)
{
    int n=coins.size();
    vector<vector<int>> dp(n+1,vector<int>(amount+1,0));

    for(int i=0; i<n+1; i++)
    {
        dp[i][0]=1;
    }

    for(int i=1; i<n+1; i++)
    {
        for(int j=1; j<amount+1; j++)
        {
            if(coins[i-1]<=j)
            {
                dp[i][j]=dp[i][j-coins[i-1]]+dp[i-1][j];

            }
            else
            {
                dp[i][j]=dp[i-1][j];
            }
        }

    }


    for(int i=0; i<n+1; i++)
    {
        for(int j=0; j<amount+1; j++)
        {
            cout<<dp[i][j]<<" ";

        }
        cout<<endl;
    }

    return dp[n][amount];
}

int lcs(string str1,string str2)
{
    if(str1.size()==0||str2.size()==0)
    {
        return 0;
    }

    int n=str1.size();
    int m=str2.size();

    if(str1[n-1]==str2[m-1])
    {
        return 1 + lcs(str1.substr(0,n-1),str2.substr(0,m-1));
    }
    else
    {
        int ans1=lcs(str1.substr(0,n-1),str2);
        int ans2=lcs(str1,str2.substr(0,m-1));
        return max(ans1,ans2);

    }
}


int lcsmem(string str1,string str2,vector<vector<int>> &dp)
{
    if(str1.size()==0||str2.size()==0)
    {
        return 0;
    }

    int n=str1.size();
    int m=str2.size();

    if(dp[n][m]!=-1)
    {
        return dp[n][m];
    }

    if(str1[n-1]==str2[m-1])
    {
        dp[n][m]=1+ lcsmem(str1.substr(0,n-1),str2.substr(0,m-1),dp);
    }
    else
    {
        int ans1=lcsmem(str1.substr(0,n-1),str2,dp);
        int ans2=lcsmem(str1,str2.substr(0,m-1),dp);
        dp[n][m]= max(ans1,ans2);

    }

    return dp[n][m];
}



int lcstab(string str1,string str2)
{

    int n=str1.size();
    int m=str2.size();

    vector<vector<int>> dp(n+1,vector<int>(m+1,0));


    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=m; j++)
        {
            if(str1[i-1]==str2[j-1])
            {
                dp[i][j]=dp[i-1][j-1]+1;
            }
            else
            {
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }

        }
    }

    for(int i=0; i<=n; i++)
    {

        for(int j=0; j<=m; j++)
        {
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }


    return dp[n][m];

}



int longestcommomsubstringmem(string str1,string str2,vector<vector<int>> &dp)
{

    int n=str1.size();
    int m=str2.size();
    int ans=0;

    if(n==0||m==0)
    {
        return 0;
    }

    if(str1[n-1]==str2[m-1])
    {
        dp[n][m]=1+longestcommomsubstringmem(str1.substr(0,n-1),str2.substr(0,m-1),dp);
        ans=max(ans,dp[n][m]);
    }
    else
    {
        int ans1=longestcommomsubstringmem(str1.substr(0,n-1),str2,dp);
        int asn2=longestcommomsubstringmem(str2.substr(0,m-1),str1,dp);
        dp[n][m]=max(ans1,ans);
    }



    for(int i=0; i<=n; i++)
    {

        for(int j=0; j<=m; j++)
        {
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }



    return ans;
}





int longestcommomsubstring(string str1,string str2)
{
    int n=str1.size();
    int m=str2.size();

    int ans=0;

    vector<vector<int>> dp(n+1,vector<int>(m+1,0));
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=m; j++)
        {
            if(str1[i-1]==str2[j-1])
            {
                dp[i][j]=1+dp[i-1][j-1];
                ans=max(ans,dp[i][j]);
            }
            else
            {
                dp[i][j]=0;
            }
        }
    }

    for(int i=0; i<=n; i++)
    {

        for(int j=0; j<=m; j++)
        {
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }



    return ans;
}

int main()
{
    /* int n=6;
     vector<int> f(n+1,-1);

     cout << dptab(n)<< endl;*/
    // int n=5;
    // vector<int> f(n+1,-1);
    // cout<<countwayrec(n,f);

    vector<int> val= {15,14,10,45,30};
    vector<int> wt= {2,5,1,3,4};
    int w=7;
    int nn=5;

    //cout<<knapsack(val,wt,w,5);

    //  vector<vector<int>> dp(n+1,vector<int>(w+1,-1));
    //  cout<<knapsackmem(val,wt,w,nn,dp);
    cout<<endl;

    /*for(int i=0; i<=n; i++)
    {

        for(int j=0; j<=w; j++)
        {
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }*/

    vector<int> arrs= {4,2,7,1,3};
    //cout<<targetsum(arrs,4);

    vector<int> coin= {1,2,5};
    // cout<<change(5,coin);

    string s1="abcde";
    string s2="abgce";
    int ff=s1.size();
    int ss=s2.size();

    // vector<vector<int>> dpss(ff+1,vector<int>(ss+1,-1));


    // cout<<lcstab(s1,s2);
    cout<<endl;


    string ss1="abcde";
    string ss2="abgce";
    int n=ss1.size();
    int m=ss2.size();


    vector<vector<int>> dp(n+1,vector<int>(m+1,0));
    // cout<<longestcommomsubstringmem(ss1,ss2,dp); bad ma lazmi check krna ha


    return 0;
}

