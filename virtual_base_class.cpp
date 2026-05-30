/*Virtual Base Class Example
student - test[done]
student - sports[done]
test - result[done]
sports - results[done]
*/
#include<iostream>
using namespace std;
class student 
{
   protected:
   int rollno;
   public:
   void getno(int a){ rollno = a; }
   void putno()
   {
       cout<<"Roll Number - "<<rollno<<endl;
   }
};
class test : virtual public student  //Virtual base class is student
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
class sports : public virtual student
{
    protected:
    int score;
    public:
    void set_score(float s)
    {
        score = s;
    }
    void put_score()
    {
        cout<<"Sports wt: "<<score<<endl<<endl;
    }
};
class result : public test , public sports //Now result will get only a copy from student
{
    float total;
    public:
    void display();
};
void result :: display()
{
    total = part1 + part2 + score;

    putno();
    put_marks();
    put_score();
    
    cout<<"Total score: "<<total<<endl;
}


int main ()
{
    result s1;
    s1.getno(987);
    s1.get_marks(87,92);
    s1.set_score(8.0);
    s1.display();
    return 0;
}