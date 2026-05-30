#include <iostream>
using namespace std;
class simple
{
   int data1;
   int data2;

public:
   simple(int a, int b = 100)
   {
      data1 = a;
      data2 = b;
   }
   void printdata()
   {
      cout << "data1 and data2 are " << data1 << " and " << data2 << endl;
   }
};
int main()
{
   simple a(5);
   simple b(9, 7);

   a.printdata();
   b.printdata();
   
   return 0;
}