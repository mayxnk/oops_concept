//Program shows the use of new,in constructors that are used to construct stringsin objects
#include<iostream>
#include<string>
#include<cstring>
using namespace std;

class String{
     char *name;
     int length;
  public:
    String()       //constructor-1
    {
        length=0;
        name=new char[length+1];
    }
    String(char *s)  //constructor-2
    {
        length=strlen(s);
        name=new char[length+1];  //one additional character for \0
        name = new char[length + 1];
        strcpy(name,s);
    }
    void display()
    {
        cout<<name<<"\n";
    }
    void join(string &a,string &b);
};
void String :: join(string &a,string &b){
    length = a.length() + b.length();
    delete name;
    name = new char[length+1];

    strcpy(name,a.name);
    
}




int main (){

     return 0;
}