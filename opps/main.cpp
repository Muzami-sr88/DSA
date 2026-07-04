#include <iostream>

using namespace std;
class student
{

public:
    string name;
    float cgpa;
    int *mil;
    student(string name,float cgpa)
    {
        cout <<"parent" << endl;
        this->name=name;
        this->cgpa=cgpa;
        mil=new int;
        *mil=25;
    }

    student(student &hi)
    {
        cout <<"child" << endl;
        name=hi.name;
        cgpa=hi.cgpa;
        mil=new int;//deep
        *mil=*hi.mil;//deep
        // mil=hi.mil;//shallow
    }


    void getpercentage()
    {
        cout <<name<< cgpa << endl;
    }

    ~student()
    {
        cout <<"delete" << endl;
        if(mil!=NULL)
        {
            delete mil;
            mil=NULL;
        }
    }
};

class Animal
{
public:
    string name="dog";

    void hellos()
    {
        cout <<  "child" << endl;
    }
};



class his:private Animal
{
public:
    void hello()
    {
        hellos();
        cout <<  name << endl;
    }
};


//polymorphism


class complex
{
    int real;
    int img;
public:
    // complex(int r,int i)
    // {
    //    real=r;
    //    img=i;
    // }

    // void show_menu()
    // {
    //     cout << real<<"-"<<img<<"i\n"<< endl;
    // }

    virtual void hello()
    {
        cout << "parent"<< endl;
    }
    //operator overloading

    //complex operator  +(complex c2)
    // {
    //    int resreal=this->real-c2.real;
    //    int resimg=this->img-c2.img;
    //    complex c3(resreal,resimg);

    //    return  c3;
    // }

};


class uff:public complex
{
public:
    void hello()
    {
        cout << "child"<< endl;
    }

};


//abstraction


class shape
{
public:
    virtual void draw()=0;//abs func pure virtual func;

};

class circle:public shape
{
public:
    void draw()
    {
        cout<<"circle"<<endl;
    }

};



class square:public shape
{
public:
    void draw()
    {
        cout<<"sqaure"<<endl;
    }

};

//static
//static variables

void counter()
{
    static  int count=0;
    count++;
    cout<<count<<endl;
}


//static variables with class

class Example
{
public:

    //  static const int x=0;
    static int x;
};

int Example::x=0;

//static objects


class Sample
{
public:

    Sample()
    {
        cout << "initialized"<< endl;
    }

    ~Sample()
    {
        cout << "deleted"<< endl;
    }


};


//friend class & func


class A
{
    string secret="hello";
    friend class B;
    friend void reveal(A &obj);
};


class B
{
public:
    void show(A &obj)
    {
        cout <<obj.secret<< endl;
    }
};


void reveal(A &obj)
{
    cout <<obj.secret<< endl;
}
int main()
{

    // student s1("muzamil",9);
    // student s2(s1);//copy constructor
    // cout <<  *(s2.mil) << s2.cgpa<< endl;
    // *s2.mil=45;
    // cout <<  *(s1.mil)<< endl;
    //his s;
    // s.hello() ;

    // complex c1(1,2);
    // complex c2(3,4);

    // c1.show_menu();
    // c2.show_menu();

    // complex c3=c2+c1;
    // c3.show_menu();


    complex *parent;
    uff child;

    // parent=&child;
    // parent->hello();


    circle c1;
    // c1.draw();

    square s1;
    //  s1.draw();
    //  Example e1;
    // cout <<e1.x++<< endl;
    // cout <<e1.x++<< endl;
    // cout <<e1.x++<< endl;

    // int a=0;
    // if(a==0)
    // {

    //    static Sample ss;
    // }


    // cout <<"ending"<< endl;
    A a1;
    B b1;

    // b1.show(a1);
    reveal(a1);
    return 0;

}

