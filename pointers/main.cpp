#include <iostream>

using namespace std;
//using pointer

//void changea(int *ptr){
//*ptr=14;
//cout <<  *ptr<< endl;//derefrece use to get value
//}

//using refrence varaible


void changea(int &ptr)
{
    ptr=14;
    cout <<  ptr<< endl;//derefrece use to get value
}



int main()
{
    int a=45;
    changea(a);
//int *ptr=NULL;
    // int &b=a;
    // b=58;
    cout <<  a<< endl;//derefrece use to get value
    return 0;
}
