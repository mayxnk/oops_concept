#include<iostream>
using namespace std;

class complex
{
    int real,imaginary;
    public:
    void getdata()
    {
        cout<<"The real part is "<<real<<endl;
        cout<<"The imaginary part is "<<imaginary<<endl;
    }
    void setdata()
    {
        cout<<"Enter real and imaginary part of complex number:"<<endl;
        cin>>real>>imaginary;
    }

};
int main ()
{
    complex *ptr = new complex;
    ptr->setdata();
    ptr->getdata();

    //Array of objects

    complex *p = new complex[4];
    (p+1)->setdata();
    (p+2)->setdata();
    (p+1)->getdata();
    (p+2)->getdata();
    
    return 0;
}