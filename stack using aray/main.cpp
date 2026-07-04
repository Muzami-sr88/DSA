#include <iostream>

using namespace std;

class Stack
{
public:
    int cou=0;
    int sizes=5;

    int* arr=new int[sizes];

    void push(int val)
    {

        arr[cou]=val;
        cou++;
    }

    int top()
    {

    }
};

int main()
{
    Stack s1;



    int po[3]= {1,2,3};
    int s=sizeof(po)/sizeof(int);
    cout<<  s1.top();
    return 0;
}
