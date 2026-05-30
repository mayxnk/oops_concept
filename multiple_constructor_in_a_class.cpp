//sum of complex numbers using constructors and friend functions
#include <iostream>
using namespace std;
class complex
{
    int a, b;

public:
    complex() {}
    complex(float x) { a = b = x; } //one argument
    complex(float x, float y)
    {
        a = x;
        b = y;
    }
    friend complex sum(complex c1, complex c2);
    void display()
    {
        cout << a << " + " << b << "i" << endl;
    }
};
complex sum(complex c1, complex c2)
{
    complex c3;
    c3.a = c1.a + c2.a;
    c3.b = c1.b + c2.b;
    return c3;
}
int main()
{
    complex P, Q, R;    //define P,Q and R
    P = complex(6);     //initialize P
    Q = complex(7, 14); //initialize Q
    R = sum(P, Q);

    cout << "P = ";
    P.display();
    cout << "Q = ";
    Q.display();
    cout << "R = ";
    R.display();
    return 0;
}