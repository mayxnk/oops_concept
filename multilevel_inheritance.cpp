//Multilevel Inheritance
#include <iostream>
using namespace std;

class student
{
protected:
    int roll_number;

public:
    void set_roll_number(int);
    void get_roll_number(void);
};
void student ::set_roll_number(int r)
{
    roll_number = r;
}
void student ::get_roll_number(void)
{
    cout << "Roll number of student is: " << roll_number << endl;
}

class test : public student
{
protected:
    float maths;
    float physics;

public:
    void set_marks(float m, float p);
    void get_marks(void);
};
void test ::set_marks(float m, float p)
{
    maths = m;
    physics = p;
}
void test ::get_marks()
{
    cout << "Marks in Mathematics is " << maths << endl;
    cout << "Marks in Physics is " << physics << endl;
}

class result : public test
{
    float percentage;

public:
    void display_result();
};
void result ::display_result()
{
    percentage = (maths + physics) / 2;
    get_roll_number();
    get_marks();
    cout << "Percentage is " << percentage << endl;
    cout << endl;
}

int main()
{
    /*
       Notes:
       If we are inheriting B from A and C from:[A-->B-->C]
       1.A is the base class for B and B is the base class for C.
       2.ABC is called Inheritance Path.
    */
    result Ramesh, Harry;
    Ramesh.set_roll_number(13);
    Ramesh.set_marks(81, 90);

    Harry.set_roll_number(8);
    Harry.set_marks(89, 88.5);

    Harry.display_result();
    Ramesh.display_result();

    return 0;
}