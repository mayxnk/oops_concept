#include <iostream>
using namespace std;

class complex
{
    int real, imaginary;

public:
    void getdata()
    {
        cout << "The real part is " << real << endl;
        cout << "The imaginary part is " << imaginary << endl;
    }
    void setdata()
    {
        cout << "Enter real and imaginary part of complex number:" << endl;
        cin >> real >> imaginary;
    }
};
int main()
{
    complex c1;
    complex *ptr;
    ptr=&c1;
    (*ptr).setdata();
    (*ptr).getdata();
    complex *ptr1 = new complex;
    (*ptr1).setdata();
    (*ptr1).getdata();
}