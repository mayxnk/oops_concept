//Array of objects using pointers
#include<iostream>
using namespace std;

class shop
{
    int id;
    float price;
    public:
    void setdata(int a,float b)
    {
       id=a;
       price=b;
    }
    void getdata()
    {
        cout<<"Code of this item is "<<id<<endl;
        cout<<"Price of this item is "<<price<<endl<<endl;
    }
};
int main ()
{
    int size;
    cin>>size;
    //1.general store items
    //2.veggies item
    //3.hardware item
    shop *ptr = new shop[size];
    int p;
    float q;
    for(int i=0;i<size;i++)
    {
        cout<<"Enter Id and price of item "<<i+1<<endl;
        cin>>p>>q;
        (ptr+i)->setdata(p,q);
    }
    for(int i=0;i<size;i++)
    {
        cout<<"Id and price of item "<<i+1<<" is "<<endl;
        (ptr+i)->getdata();
    }
    return 0;

}