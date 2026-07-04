#include <iostream>

using namespace std;

//evenorodd

void evenandodd(int num)
{
    if(!(num & 1))
    {
        cout << "even\n" << endl;
    }
    else
    {
        cout << "odd\n" << endl;
    }
}

//findithbit

int getithbit(int num,int i)
{
    int bitmask=1<<i;

    if(!(num & bitmask))
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

//setinithbit



int main()
{
    // cout << (~4) << endl;
    // cout << (3 &1) << endl;


    // evenandodd(5);
    //evenandodd(8);

    cout << getithbit(6,2) << endl;
    cout << getithbit(7,5) << endl;
    return 0;

}
