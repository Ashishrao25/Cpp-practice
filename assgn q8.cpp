#include <iostream>

using namespace std;

class animal{
    public:
    string name;
    int age;
    animal()
    {

    }
    animal(string n, int a)
    {
        name=n;
        age=a;
    }
    void info()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
   
};
class bird: public animal
{
    public:
    int wingspan;
    bird()
    {

    }
    bird(string n, int a, int w): animal(n,a)
    {
        wingspan=w;
    }
    void info()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"wingspan: "<<wingspan<<endl;
    }
    
};
class eagle:public bird
{
    public:
    int hskill;
    eagle()
    {

    }
    eagle(string n, int a, int w, int h):bird(n,a,w)
    {
        hskill=h;
    }
    void info()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"wingspan: "<<wingspan<<endl;
        cout<<"Hunting skill: "<<hskill<<endl;
    }
};

int main()
{
    animal a1("tata",2);
    bird b1("ygys",3,55);
    eagle e1("hgf",4,99,6);
    a1.info();
    b1.info();
    e1.info();
    return 0;
}