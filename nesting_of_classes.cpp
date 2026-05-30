//Nesting of classes , objects can be a collection of many objects.
#include <iostream>
using namespace std;

class alpha
{
protected:
  int x;

public:
  alpha(int a)
  {
    x = a;
    cout << "alpha initialized" << endl;
  }
  void show_x(void)
  {
    cout << "x = " << x << endl;
  }
};
class beta
{
protected:
  int y;

public:
  beta(int b)
  {
    y = b;
    cout<<"beta initialized"<<endl;
  }
  void show_y(void)
  {
    cout<<"y = "<<y<<endl;
  }
};
class gamma
{
    int data1;
    int data2;

    alpha a;
    beta b;

    public:
    gamma(int i , int j, int k , int l) : a(i),b(j),data1(k),data2(l)
    {
        cout<<"Gamma initialized"<<endl;
    }
    void show_gamma()
    {
        cout<<"data1 is "<<data1<<"\ndata2 is "<<data2<<endl;
    }

};
int main  ()
{
    gamma g(3,4,5,6);
    g.show_gamma();
    return 0;
}