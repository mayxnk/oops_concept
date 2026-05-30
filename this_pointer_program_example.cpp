#include <iostream>
#include <cstring>
using namespace std;
class person
{
    char name[20];
    float age;
    public:
    person(char *s,float a)
    {
       strcpy(name,s);
       age=a;
    }
    person greater(person &x)
    {
        if(x.age>=age)
        return x;
        else
        return *this;
    }
    void display(void)
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main()
{
    person P1("John",32),P2("Ahmed",29),P3("Hebber",40);
    person P = P1.greater(P2);
    cout<<"Elder person is :\n";
    P.display();
    person Q = P3.greater(P1);
    cout<<"Elder person is :\n";
    Q.display();


    return 0;
}