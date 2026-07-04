

#include <iostream>
#include <string>

using namespace std;

int tiling_problem(int n)
{
    if( n==1 ||n==0)
    {
        return 1;
    }

//vertical

    // int ans1=;

//horizontal

    //int ans2=;

    return tiling_problem(n-1)+tiling_problem(n-2);

}



void remove_duplicate(string str,string ans,int i,int maps[26])
{

    if(i == str.size())
    {
        cout << "ans :" << ans << endl;
        return; // Add return to stop further execution
    }

    int mapIdx=(int)(str[i] -'a');

    if(maps[mapIdx])
    {
        remove_duplicate(str, ans, i + 1, maps);
    }

    else
    {
        maps[mapIdx]=true;

        remove_duplicate(str,ans + str[i],i + 1,maps);
    }


}

int friendsparing(int n)
{

    if(n==1 || n==2)
    {
        return n;
    }

    return friendsparing(n-1)+ (n-1)*friendsparing(n-2);
}


void binstring(int n,int lastplace,string ans)
{
    if(n==0)
    {
        cout<<ans<<endl;
        return;
    }

    if(lastplace!=1)
    {
        binstring(n-1,0,ans+'0');
        cout<<ans<<" %f "<<endl;
        binstring(n-1,1,ans+'1');
        cout<<ans<<" %s "<<endl;
    }
    else
    {
        binstring(n-1,0,ans+'0');
        cout<<ans<<" %e "<<endl;
    }
}

int main()
{


    // cout<<friendsparing(3);

    string str="dss";

    string ans="";

    int maps[26]= {false};

//remove_duplicate(str,ans,0,maps);

//cout << tiling_problem(4) << endl;
    //  binstring(2,0,ans);




    /* int m=5;
     for(int i=1; i<=m; i++)
     {
         for(int j=i; j<=m-1; j++)
         {
             cout<<" ";
         }

         for(int j=i; j>=2; j--)
         {
             cout<<j<<"";
         }
         for(int j=1; j<=i; j++)
         {
             cout<<j<<"";
         }
         cout<<endl;
     }
    */
    /*  1
      212
      32123
      4321234
      543212345*/








    return 0;
}







