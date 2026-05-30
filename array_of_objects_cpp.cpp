#include<iostream>
using namespace std;

class employee {
    char name[30];
    int id;
   public:
   void getdata(void){
       cout<<"Enter name and id:";
       cin>>name>>id;
    }
   void putdata(void){
       cout<<"Name is "<<name<<" and id is "<<id<<endl;
   }
};
 int main () {
     employee manager[4];
     manager[0].getdata();
     manager[1].getdata();
     manager[2].getdata();

     manager[0].putdata();
     manager[1].putdata();
     manager[2].putdata();
  return 0;
}