/*Hybrid Inheritance - There could be situations where we apply two or more types
        of inheritance to design a program.For instance,class student given below.
*/
#include<iostream>
using namespace std;
class student
{
    protected:
    int roll_number;
    public:
    void get_roll_number(int a)
    {
        roll_number = a;
    }
    void put_roll_number()
    {
        cout<<"Roll Number - "<<roll_number<<endl;
    }
};
class test : public student //Inherited from class student
{
    protected:
    float part1,part2;
    public:
    void get_marks(float x , float y)
    {
        part1 = x;
        part2 = y;
    }
    void put_marks()
    {
        cout<<"Marks Obtained: "<<endl
            <<"Part1 = "<<part1<<endl
            <<"Part2 = "<<part2<<endl;
    }
};
class sports 
{
    protected:
    float score;
    public:
    void get_score(float s)
    {
        score = s;
    }
    void put_score(void)
    {
        cout<<"Sports wt: "<<score<<"\n\n";
    }
};
class result : public test , public sports
{
    float total;
    public:
    void display(void);
};
void result :: display(void)
{
    total = part1 + part2 + score;

    put_roll_number();
    put_marks();
    put_score();

    cout<<"Total score: "<<total<<endl<<endl;
}

int main ()
{
    result student_1,student_2;
    student_1.get_roll_number(1234);
    student_1.get_marks(90 , 97);
    student_1.get_score(6.0);
    student_1.display();

    student_2.get_roll_number(1235);
    student_2.get_marks(89 , 91);
    student_2.get_score(7.0);
    student_2.display();

    return 0;
}