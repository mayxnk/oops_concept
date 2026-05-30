//Abstract Base Class and Pure Virtual function
#include<iostream>
#include<string>
#include<cstring>
using namespace std;
class media
{
   protected:
   string title;
   float price;
   public:
   media (string s , float p)
   {
       title = s;
       price = p;
   }
   virtual void display() = 0; //do-nothing function ->pure virtual function
};
class book : public media
{
   int pages;
   public:
   book(string s , float pr , int p) : media(s , pr)//Constructor in Derived classes
   {
       pages = pr;
   }
   void display();
};
class video : public media
{
    int time;
    public:
    video(string s,float pr,int t) : media(s , pr)
    {
        time = t;
    }
    void display();
};
void book :: display()
{
    cout<<"Title: "<<title<<endl;
    cout<<"Number of Pages: "<<pages<<endl;
    cout<<"Price: "<<price<<endl<<endl;
}
void video :: display()
{
    cout<<"Title: "<<title<<endl;
    cout<<"Play Time: "<<time<<endl;
    cout<<"Price: "<<price<<"\n\n";
}


int main()
{
    //Code for class book
    string s;
    float pr;
    int pg,t;
    cout<<"Enter book details : "<<endl;
    cout<<"Title: "; cin>>s;
    cout<<"Price: "; cin>>pr;
    cout<<"Pages: "; cin>>pg;

    book b1(s,pr,pg);
    //b1.display(); 

    //Code for class Video
    cout<<"Enter video details : "<<endl;
    cout<<"Title: "; cin>>s;
    cout<<"Price: "; cin>>pr;
    cout<<"Time: "; cin>>t;
    cout<<endl;
    
    video v1(s,pr,t);

    media *list[2];
    list[0] = &b1;
    list[1] = &v1;

    cout<<"Media Details : "<<endl;
    cout<<"..........BOOK........."<<endl;
    list[0]->display();    //display book details
    cout<<"..........VIDEO........"<<endl;
    list[1]->display();    //display video details
    return 0;
}