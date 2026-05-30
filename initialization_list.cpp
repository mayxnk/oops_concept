//initialisation list in C++
#include <iostream>
using namespace std;
/*
  Syntax for initialization list in constructor :
  constructor (argument-list) : initialization - section
  {
      assignment + other code;
  }
*/
class test
{
    int a;
    int b;

public:
    //test (int i, int j) : b(j) , a(i+b)-->RED Flag this will create problems because a is initializaed first.
    test(int i, int j) : a(i), b(a + j)
    {
        cout << "Consructor executed" << endl;
        cout << "Value of a is " << a << endl;
        cout << "Value of b is " << b << endl;
    }
};

int
main()
{
    test t(2,6);
    return 0;
}