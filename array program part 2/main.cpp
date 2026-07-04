#include <iostream>

using namespace std;

void maxprofit(int prices[],int n)
{
    int bestbuy[100000];
    bestbuy[0]=INT_MAX;


    for(int i=1; i<n; i++)
    {
        bestbuy[i]=min(bestbuy[i-1],prices[i-1]);
        /*  if (bestbuy[i-1] < prices[i-1])
          {
              bestbuy[i] = bestbuy[i-1];
          }
          else
          {
              bestbuy[i] = prices[i-1];
          }*/
        cout <<bestbuy[i] <<endl;
    }

    int maxprofit=0;
    for(int i=0; i<n; i++)
    {
        int curprofit=prices[i]-bestbuy[i];

        maxprofit=max(maxprofit,curprofit);

        // if(maxprofit>curprofit)
        //{
        //    maxprofit=maxprofit;

        // }
        // else
        // {
        //     maxprofit=curprofit;
        // }

        cout <<maxprofit <<",";
    }


    cout<<"max profit "<<maxprofit;
}


void trapingrainwater(int *height,int n)
{
    int leftmax[2000],rightmax[2000];

    leftmax[0]=height[0];
    rightmax[n-1]=height[n-1];

    for(int i=1; i<n; i++)

    {
        leftmax[i]=max(leftmax[i-1],height[i-1]);
        cout<<leftmax[i]<<" ";
    }

    cout<<endl;
    for(int i=n-2; i>=0; i--)


    {
        rightmax[i]=max(rightmax[i+1],height[i+1]);
  cout<<rightmax[i]<<" ";
//if (rightmax[i+1] > height[i+1])
        // {
        //    rightmax[i] = rightmax[i+1];  // Take the next max
        // }
//else
        //  {
        //     rightmax[i] = height[i+1];      // Take the current height
        // }


    }




    int watertrapped=0;

    for(int i=0; i<n; i++)
    {
        int currentwater=min(leftmax[i],rightmax[i])-height[i];

        // int currentwater;

        //   if (leftmax[i] < rightmax[i])
        //  {
        //     currentwater = leftmax[i] - height[i];
        // }
        //  else
        // {
        // currentwater= rightmax[i] - height[i];
        // }


        if(currentwater>0)
        {
            watertrapped+=currentwater;
        }

    }

    cout<<watertrapped<<endl;

}
int main()
{
//int prices[6]= {7,1,5,3,6,4};
    // int n=sizeof(prices)/sizeof(int);
    // maxprofit(prices,n);
    int trap[7]= {4,2,0,6,3,2,5};
    int n=sizeof(trap)/sizeof(int);


    trapingrainwater(trap,n);
    return 0;
}

