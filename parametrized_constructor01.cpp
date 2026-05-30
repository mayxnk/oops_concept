#include <iostream>
using namespace std;

class Complex
{
    int a, b;

public:
    Complex(int x, int y);
    void printnumber()
    {
        cout << "Your number is " << a << " + " << b << "i" << endl;
    }
};
Complex ::Complex(int x, int y)//---->This is a parameterized constructors as it takes 2 parameters
{
    a=x;
    b=y;
}
int main()
{   //This is a implicit call
    Complex a(5, 10);
    //Complex c;--->This will not work
    a.printnumber();

    //This is a explicit call
    Complex b = Complex(5, 8);

    b.printnumber();
    return 0;
}