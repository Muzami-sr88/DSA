#include <iostream>
#include <list>
#include <iterator>

using namespace std;

int main()
{
    list<int> l1;
    l1.push_front(6);
    l1.push_front(4);
    l1.push_front(2);

    list<int>::iterator itr;

    for(itr=l1.begin(); itr!=l1.end(); itr++)
    {
        cout << (*itr)<< "->";
    }

    cout << l1.back()<< "->";
    cout <<endl;

    return 0;
}
