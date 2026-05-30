#include<iostream>
using namespace std;

class Base{
  protected://It is like a private part of the class which can be inherited 
    int a;
   private:
    int b;
};
/*For a protected member:
                            Public derivation   Private derivation   Protected Derivation
  1.Private members          Not inherited         Not inherited      Not inherited  
  2.Protected members         Protected             Private           Protected
  3.Public members            Public                Private           Protected



*/
class Derived : protected Base{

     
};

int main ()
{
    Base b;
    Derived d;
    //cout<<b.a; will not work since a is protected in both base as will as derived class

    return 0;
}