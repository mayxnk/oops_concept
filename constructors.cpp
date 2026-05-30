//constructors in c++
#include <iostream>
using namespace std;
class Complex
{
    int a, b;

public:
    //creating a constructor
    //Constructor is a special member function as same name as of class.It is automatically invoked whenever a object is created.
    //It is used to initialize the objects of class
    Complex(void); //constructor declaration
    void printnumber()
    {
        cout << "Your number is " << a << " + " << b << "i" << endl;
    }
};
Complex ::Complex(void)
{
    a = 10;
    b = 0;
}
int main()
{
    Complex c1, c2, c3;
    c1.printnumber();
    c2.printnumber();
    c3.printnumber();
    return 0;
}