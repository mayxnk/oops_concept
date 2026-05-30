#include <iostream>
using namespace std;
class complex;
class calculator
{
    public:
    int add(int a, int b)
    {
        return (a + b);
    }
    int sumreal(complex, complex); //Not defining here as complex class is defined after calculator class(only declaration)
    int sumcomp(complex,complex);  
};

class complex
{
    int a;
    int b;
    friend class calculator;//All functions of calculator class have permission to access class complex private data
    public:
    void setnumber(int v1, int v2)
    {
        a = v1;
        b = v2;
    }
        void printdata()
        {
           cout << "Your number is " << a << " + " << b << "i" << endl;
        }
};

    int calculator :: sumreal(complex o1, complex o2)
    {
        return (o1.a + o2.a);
    }
    int calculator :: sumcomp(complex o1, complex o2){
        return (o1.b + o2.b);
    }
int main () {
    complex c1,c2;
    
    c1.setnumber(7,15);
    c2.setnumber(9,19);
    calculator cal;
    c1.printdata();
    c2.printdata();
     
    int r= cal.sumreal(c1,c2);
    int p= cal.sumcomp(c1,c2);
    cout<<"Real part of the sum is "<<r<<endl;
    cout<<"Complex part of the sum is "<<p<<endl;

    return 0;
}