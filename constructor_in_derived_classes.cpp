/*Abstract class - Class that is not used to create objects
                 - Designed only as a base class(to be inherited classes)
Constructors in derived classes:
->We can use constructors in derived classes in C++
->If base class constructor does not have any arguments,there is no need of any constructor
in derived class.
->But if there are or more arguments in the base class constructor,
  derived class need to pass arguments to the base class constructor.
->If both base and derived classes have constructors,base class constructor
is executed first.

Constructors in multiple inheritance:
->In multiple inheritance , base classes are constructed in the order of in which they
  appear in the class declaration.
->In multilvel inheritance,the constructors are executed in the order of inheritance.

Special Syntax:
->C++ supports an special syntax for passing arguments to multiple base classes.
->The constructor of the derived class receives all the arguments at onve and then 
  will pass the calls to the respective base classes.
->The body is called after all the constructors are finished executing.

Derived Constructor(arg1,arg2,arg3.....) : Base I-Constructor(arg1,arg2) , Base II-Constructor(arg3,arg4){
  body....
}

   Special Case of Virtual Base Class : 
1)The constructor for virtual base classes are invoked before an nonvirtual base class.
2)If there are multiple virtual base claases,they are invoked in the order declared.
3)Any non-virtual base class are then constructed before the derived class constructor is executed.

*/
//Program shows how the constructors are implemented when the classes are inherited
#include <iostream>
using namespace std;

class alpha
{
protected:
  int x;

public:
  alpha(int a)
  {
    x = a;
    cout << "alpha initialized" << endl;
  }
  void show_x(void)
  {
    cout << "x = " << x << endl;
  }
};
class beta
{
protected:
  int y;

public:
  beta(int b)
  {
    y = b;
    cout<<"beta initialized"<<endl;
  }
  void show_y(void)
  {
    cout<<"y = "<<y<<endl;
  }
};
class gamma : public alpha , public beta
{
   int m,n;
   public:
   gamma(int i,int j,int a,int b) : alpha(i),beta(j)
   {
     m = a;
     n = b;
     cout<<"gamma initialized"<<endl;
   }
   void show_mn(void)
   {
     cout<<"m = "<<m<<endl<<"n = "<<n<<endl;
   }
};

int main()
{
  gamma g(2,6,10,4);
  g.show_x();
  g.show_y();
  g.show_mn();
  return 0;
}