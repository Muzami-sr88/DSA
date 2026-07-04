#include <iostream>
#include<string>
using namespace std;



class species
{
private:

    string name;
    string country;
    int popualtion;
    int growthrate;


public:

    species(string name,string country,int popualtion,int growthrate)
    {

        this->name=name;
        this->country=country;
        this->popualtion=popualtion;
        this->growthrate=growthrate;

    }


    void setname(string pname)
    {
        name=pname;
    }

    string getname()
    {
        return name;
    }


    void setcountry(string pcountry)
    {
        country=pcountry;
    }

    string getcountry()
    {
        return country;
    }


    void setpopualtion(int pop)
    {
        popualtion=pop;
    }

    int getpopualtion()
    {
        return popualtion;
    }

    void setgrowthrate(int gthrate)
    {
        growthrate=gthrate;
    }

    int getgrowthrate()
    {
        return growthrate;
    }

    int calculatepopulation(int year)
    {
        return popualtion+(growthrate*year);
    }
};

int main()
{

    species s("pigeon","pakistan",5000,100);



    cout<<"name :"<<s.getname()<<endl;
    cout<<"popualtion :"<<s.getpopualtion()<<endl;
    cout<<"country :"<<s.getcountry()<<endl;
    cout<<"growthrate :"<<s.getgrowthrate()<<endl;
    cout<<"calculatepopulatio :"<<s.calculatepopulation(5);


    return 0;
}
