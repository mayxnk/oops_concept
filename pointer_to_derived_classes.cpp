#include <iostream>
using namespace std;
class Baseclass
{
public:
    int var_base;
    void display()
    {
        cout << "Displaying base class variable var_base : " << var_base << endl;
    }
};
class DerivedClass : public Baseclass
{
public:
    int var_derived;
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
    base_class_ptr = &obj_derived; //Pointing base class pointer to derived class

    base_class_ptr->var_base = 34;
    //base_class_ptr->var_derived=34; This will throw an error
    base_class_ptr->display();
    base_class_ptr->var_base = 340000000;
    base_class_ptr->display();

    DerivedClass *derived_class_ptr;
    derived_class_ptr = &obj_derived;
    derived_class_ptr->var_base = 12;
    derived_class_ptr->var_derived = 90;
    derived_class_ptr->display();

    cout<<endl<<"Using ((DerivedClass *)base_class_ptr)"<<endl;
    ((DerivedClass *)base_class_ptr)->var_derived = 400;
    ((DerivedClass *)base_class_ptr)->display();

    return 0;
}