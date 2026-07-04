#include <iostream>

using namespace std;

int greaterofthree(int a,int b,int c)
{
    int temp=a;
    if(b>temp)
    {
        temp=b;
    }
    if(c>temp)
    {
        temp=c;

    }
    cout<<temp;


}

void nextsone(char ch)
{
    if(ch =='z')
    {
        ch='a';
    }
    else
    {
        ch++;
    }


    cout<<ch;

}

void reverss(int c)
{
    int a, b,sum=c;
    a=c/100;
    c=c%100;
    b=c/10;
    c=c%10;



    cout<<sum;

}


int main()
{
    // greaterofthree(4,1,2);

    // nextsone('u');
    reverss(512);
    return 0;
}
