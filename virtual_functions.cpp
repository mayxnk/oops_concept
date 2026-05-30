//Virtual Funtions
#include <iostream>
using namespace std;
class Baseclass
{
public:
    int var_base = 23;
    virtual void display() //If pointer of this class points to objects of derived class,adding virtual before display 
                           //will lead to call display of derived class not the display of class Baseclass
    {
        cout << "Displaying base class variable var_base : " << var_base << endl;
    }
};
class DerivedClass : public Baseclass
{
public:
    int var_derived = 34;
    void display()
    {
        cout << "Displaying base class variable var_base : " << var_base << endl;
        cout << "Displaying derived class variable var_derived : " << var_derived << endl;
    }
};
int main()
{
    Baseclass *base_class_ptr;
    Baseclass obj_base;
    DerivedClass obj_derived;
    base_class_ptr = &obj_derived;
    base_class_ptr->display();
    obj_derived.display();

    
    return 0;
}