#include <iostream>
#include <queue>
using namespace std;

class Queue
{
    int* arr;
    int capacity;
    int currsize;
    int f,r;

public:

    Queue(int capacity)
    {
        this->capacity=capacity;
        arr=new int[capacity];
        currsize=0;

        f=0;
        r=-1;

    }

    void push(int data)

    {
        if(currsize==capacity)
        {
            cout<<"queue is full\n";
            return;
        }

        r=(r+1)%capacity;
        arr[r]=data;
        currsize++;

    }

    void pop()
    {
        if(empty())
        {
            cout<<"queue is empty\n";
            return;
        }

        f=(f+1)%capacity;
        currsize--;

    }

    int front()
    {
        if(empty())
        {
            cout<<"queue is empty\n";
            return -1;
        }
        return arr[f];
    }
    bool empty()
    {
        currsize==0;
    }

    void reare()
    {
        cout<<arr[r]<<" @ ";
    }
};


int main()
{
    Queue q(5);

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    cout << q.front() << endl;
    q.pop();
    cout << q.front() << endl;
    q.push(5);
    cout << q.front() << endl;
    q.reare();

    // queue<int>q1;
    // q1.push(1);
    // q1.push(2);
    // q1.push(3);
    // while(!q1.empty()){
//cout << q1.front() << endl;
//q1.pop();
    // }
    return 0;

}
