#include <iostream>
#include <vector>
using namespace std;

string prime(int n)
{
    for(int i=2; i*i<=n; i++)
    {
        if(n%i==0)
        {
            return "non-prime";
        }

    }
    return "prime";
}

int countprimes(int n)
{
    vector<bool> isprime(n+1,true);
    int counts=0;
    for(int i=2; i<n; i++)
    {
        if(isprime[i])
        {
            counts++;
            for(int j=1*2; j<n; j=j+1)
            {
                isprime[j]=false;
            }
        }
    }
    return counts;
}




int main()
{
    // cout<<prime(9);
    cout<<countprimes(3);
    return 0;
}
