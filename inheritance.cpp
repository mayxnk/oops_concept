/*Reusability in C++ is supported using Inheritance
  Existing Class is called as the Base class
  The new class which is inherited is called as the derived class
  There are different types of inheritance in C */

#include <iostream>
using namespace std;
//Base Class
class Employee
{
public:
    int id;
    float salary;
    Employee(int code)
    {
        id = code;
        salary = 100.00;
    }
    Employee() {}
};

//Derived Class Syntax
/*class {{derived-class name}} : {{visibility-mode}} {{base-class name}}
{
    class members/methods/etc....
}
//Creating a Programmer class derived from Employee Base Class
Note: 
1. Default visibility mode is private.
2. Private visibility mode: Public memebers of the base class becomes 
   private members of the derived class.
3. Public visibility mode: Public memebers of the base class becomes 
   Public memebers of the derived class
4. Private members are never inherited.*

*/


class Programmer : public Employee
{
public:
    int lang_code = 9;
    Programmer(int empid){
          id=empid;
    }
    void getData(){
        cout<<id<<endl;
    }
};

int main()
{
    Employee harry(1), Rohan(2);
    cout << harry.salary << endl;
    cout << Rohan.salary << endl;

    Programmer skillf(1);
    Programmer skillt(2);
    cout<<skillf.lang_code<<endl;
    cout<<skillt.lang_code<<endl;

    skillf.getData();

    

    return 0;
}