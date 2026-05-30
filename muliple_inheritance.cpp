//Multiple Inheritance
#include<iostream>
using namespace std;

/*Syntax for inheriting in multiple inheritance:
class DerivedC : visibility-mode base1,visibility mode base2
{
  Class body of class "DerivedC"
};
*/
class Base1
{
    protected:
        int base1int;
    public:
        void set_base1int(int a);
};
class Base2
{
    protected:
        int base2int;
    public:
        void set_base2int(int b);
};
class derived : public Base1, public Base2
{
    public:
        void display(void);
};
void Base1 :: set_base1int(int a)
{
   base1int = a;
}
void Base2 :: set_base2int(int b)
{
    base2int = b;
}
void derived :: display(void)
{
    cout<<"The value of base1int is "<<base1int<<endl;
    cout<<"The value of base2int is "<<base2int<<endl;
    cout<<"The value of product of these two values is "<<base1int * base2int<<endl;
    cout<<endl;
}
/*
  The inherited derived class will look something like this:
  Data Members:
       base1int -->protected
       base2int -->protected
  
  Member functions:
      set_base1int()--> public
      set_base2int()--> public
      set_show()--> public
*/
int main ()
{
    derived d1,d2;
    d1.set_base1int(100);
    d1.set_base2int(90);
    d1.display();

    d2.set_base1int(89);
    d2.set_base2int(93);
    d2.display();
    return 0;
}