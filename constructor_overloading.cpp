#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    complex(){ } //we must define do nothing consructor to satisfy compiler 
    complex(int x){a=b=x;}
    complex(int x,int y){a=x; b=y;}
    void display()
    {
        cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
    }
};
int main ()
{
   complex c1,c2;
   c1=complex(5);
   c2=complex(5,10);
   c1.display();
   c2.display();
   return 0;

}