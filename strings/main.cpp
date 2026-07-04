#include <iostream>
#include <cstring>
#include <string>
using namespace std;

void touppercase(char word[],int n)
{
    for(int i=0; i<n; i++)
    {
        char ch=word[i];
        if(ch>='A'&&ch<='Z')
        {
            continue;
        }
        else
        {
            word[i]=ch-'a'+'A';
            //word[i]=ch-'A'+'a';
        }
    }
}


bool ispalindrome(char arr[],int n)
{
    int st=0,en=n-1;

    while(st<en)
    {

        if(arr[st++]!=arr[en--])
        {
            cout <<"Not valid palindrome"<< endl;
            return false;
        }
    }
    cout <<" valid palindrome"<< endl;
    return true;
}

bool validanagarm(string str1,string str2)
{
    if(str1.length()!=str2.length())
    {
        cout<<"not valid anagram";
        return false;
    }

    int count[26]= {0};

    for(int i=0; i<str1.length(); i++)
    {
        count[str1[i]-'a']++;
    }

    for(int i=0; i<str2.length(); i++)
    {
        if(count[str2[i]-'a']==0)
        {
            cout<<"not valid anagram";
            return false;
        }
        count[str2[i]-'a']--;
    }
    cout<<"valid anagram";
    return true;
}


int main()
{

    string f="anagram";
    string s="nagaram";

     validanagarm(f,s);



    /*

    //char
        char ch='f';
        int pos=ch-'a';
        // cout <<(int)ch<< endl;

        char work[]= {'c','e','\0'};
        // cout <<work<< endl;

        char sent[58];
        // cin>>sent;

        // cin.getline(sent,50,'*');

        //  cout <<sent<< endl;

        char first[50]="abc";
        char second [25]="abc";

        //cout << strcmp(first,second)<< endl;


        // strcat(first,"heelo bro");
        // strcpy(first,"heelo bro");

        // cout <<first<< endl;





    //cout<<first;
    char arrs[]="racecar";

    int nn=sizeof(arrs)/sizeof(char);
    ispalindrome(arrs,nn-1);





    //  cout<<(int)first<<endl;




    //strings


    char str[]="hello";
    // touppercase(str,5);
    //getline(cin,str);

    //cout<<str.length()<<endl;
    // cout<<str.at(4)<<endl;

    */

    char first[]="Apple";
    int n=sizeof(first)/sizeof(char);

  //  touppercase(first,n-1);



    return 0;
}
