/*dp 2
#include <iostream>
#include <vector>
using namespace std;

int knapsack(vector<int> val,vector<int>wt,int w,int n)
{
    if(n==0|| w==0)
    {
        return 0;

    }

    int itemwt=wt[n-1];
    int itemval=val[n-1];

    if(itemwt<=w)
    {
//include
        int ans1=knapsack(val,wt,w-itemwt,n-1)+itemval;

//exclude
        int ans2=knapsack(val,wt,w,n-1);

        return max(ans1,ans2);
    }
    else
    {
        //exclude
        return knapsack(val,wt,w,n-1);
    }

}

int main()
{
    vector<int> val= {15,14,10,45,30};
    vector<int> wt= {2,5,1,3,4};
    int w=7;
    int n=5;

    cout<<knapsack(val,wt,w,n);
    return 0;
}
*/

//dp 4

#include <iostream>
#include <vector>
#include<string>
#include <cctype> // for tolower()
#include <algorithm>

using namespace std;


int longestcommonsubstring(string str1,string str2)
{
    int n=str1.size();
    int m=str2.size();
    int ans=0;

    vector<vector<int>> dp(n+1,vector<int>(m+1,0));


    for(int i=1; i<n+1; i++)
    {
        for(int j=1; j<m+1; j++)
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
    return ans;
}


int longestcommonsub(string str1,string str2)
{
    if(str1.size()==0 || str2.size()==0)
    {
        return 0;
    }

    int s1=str1.size();
    int s2=str2.size();

    if(str1[s1-1]==str2[s2-1])
    {
        return 1+longestcommonsub(str1.substr(0,s1-1),str2.substr(0,s2-1));
    }
    else
    {
        int ans1=longestcommonsub(str1.substr(0,s1-1),str2);
        int ans2=longestcommonsub(str2,str1.substr(0,s2-1));
        return max(ans1,ans2);
    }
}

int changes(int amount,vector<int>& coins)
{
    int n=coins.size();
    vector<vector<int>> dp(n+1,vector<int>(amount+1,0));

    for(int i=0; i<n+1; i++)
    {
        dp[i][0]=1;
    }

    for(int i=0; i<n+1; i++)
    {
        for(int j=0; j<amount; j++)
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

}


vector<string> findWords(vector<string>& words)
{
    string row1 = "qwertyuiop";
    string row2 = "asdfghjkl";
    string row3 = "zxcvbnm";

    vector<string> result;

    for (const string& word : words)
    {
        if (word.empty()) continue; // skip empty words

        char firstChar = tolower(word[0]);
        int row = 0;

        // Determine the row of the first character
        if (row1.find(firstChar) != string::npos)
        {
            row = 1;
        }
        else if (row2.find(firstChar) != string::npos)
        {
            row = 2;
        }
        else if (row3.find(firstChar) != string::npos)
        {
            row = 3;
        }

        bool isValid = true;

        for (char c : word)
        {
            c = tolower(c); // convert to lowercase for comparison

            if (row == 1 && row1.find(c) == string::npos)
            {
                isValid = false;
                break;
            }
            else if (row == 2 && row2.find(c) == string::npos)
            {
                isValid = false;
                break;
            }
            else if (row == 3 && row3.find(c) == string::npos)
            {
                isValid = false;
                break;
            }
        }

        if (isValid)
        {
            result.push_back(word);
        }
    }

    return result;
}


// Example usage:





void bubble_sort(vector<int> &arr,int n)
{
    for(int i=0; i<n-1; i++)

    {
        bool isswap=false;



        for(int j=0; j<n-i-1; j++)
        {


            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                isswap=true;
            }

        }

        if(!isswap)
        {
            return ;
        }

    }

}






int subset()
{
// vector<int>nums= {1,5,11,5};
    vector<int>nums= {11,5,1,5};
    // vector<int>nums= {1,2,3,5};

    int mid=nums.size()/2;
    int sum1=0;
    int sum2=0;

    for(int i=0; i<nums.size()/2; i++)
    {
        sum1+=nums[i];
        sum2+=nums[mid+i];
    }
    if(sum1==sum2)
    {
        return 1;
    }
    if(sum1<sum2)
    {
        for(int s=0; s<nums.size()/2; s++)
        {
            sum1+=nums[s+mid];
            sum2-=nums[s+mid];
            if(sum1>sum2)
            {
                sum1-=nums[s+mid];
                sum2+=nums[s+mid];
            }
        }
    }
    if(sum1==sum2)
    {
        return 1;
    }
    if(sum1>sum2)
    {
        for(int p=0; p<nums.size()/2; p++)
        {
            sum1-=nums[p];
            sum2+=nums[p];
            if(sum1<sum2)
            {
                sum1+=nums[p];
                sum2-=nums[p];
            }
        }
    }

    return sum1==sum2;
}

string rep()
{
    int maxs=-1;
    int idx=-1;
    string s="aabcelpp";
    vector<string> dic= {"a","b","c","d"};
    //vector<string> dic={"a","b","c","d"};

    for(int i=0; i<dic.size(); i++)
    {
        int counts=0;

        for(int p=0; p<dic[i].size(); p++)
        {

            for(int j=0; j<s.size(); j++)
            {

                if(dic[i][p]==s[j])
                {
                    counts++;
                    break;
                }
            }
        }

        if(dic[i].size()==counts)
        {
            if(counts>maxs)
            {
                maxs=counts;
                idx=i;
            }
        }

    }


    return dic[idx];
}



vector<vector<int>> threeSum(vector<int>& nums)
{
    vector<vector<int>> res;
    sort(nums.begin(), nums.end());

    for (int i = 0; i < nums.size(); i++)
    {
        if (i > 0 && nums[i] == nums[i-1])
        {
            continue;
        }

        int j = i + 1;
        int k = nums.size() - 1;

        while (j < k)
        {
            int total = nums[i] + nums[j] + nums[k];

            if (total > 0)
            {
                k--;
            }
            else if (total < 0)
            {
                j++;
            }
            else
            {
                res.push_back({nums[i], nums[j], nums[k]});
                j++;

                while (nums[j] == nums[j-1] && j < k)
                {
                    j++;
                }
            }
        }
    }
    return res;
}

int hindex(vector<int>& cit)
{
    int n=cit.size();

    sort(cit.begin(),cit.end());

    int mid=n/2;

    return cit[mid];
}

int main()
{
    string str1="abcde";
    string str2="abgce";
//cout<<longestcommonsubstring(str1,str2);
//    cout<<longestcommonsub(str1,str2);

    //  products();
    //  vector<int> nums= {-1,0,1,2,-1,-4};
//    cout<<threeSum(nums);
//cout<<selfs();

    //cout<<rep();

    /*
        vector<string> words = {"Hello","Alaska","Dad","Peace"};
        vector<string> ans = findWords(words);

        for (const string& s : ans)
        {
            cout << s << endl;
        }

        return 0;


    */


//    string strs ="a-bc-def-ghij";
    //  twopoin(strs);


    /*  string s ="abccccdd";
      vector<string> l1(s.size(),0);
      string sre="";
      string sres="";


      for(int i=0; i<s.size(); i++)
      {
          char temp=s[i];
          s[i]='-1';
          for(int j=0; j<s.size(); j++)
          {


              if(temp==s[j])
              {
                  l1[i]=temp;
                  l1[s.size()-1-i]=temp;
              }
              else
              {
                  sre+=temp;
              }

          }
          s[i]=temp;
      }







      for(int j=0; j<l1.size(); j++)
      {

          sres+=l1[j];

      }
      cout<<sres;*/
    vector<int> s= {1,1,2,5,6,7};

    cout<<hindex(s);
    return 0;
}

