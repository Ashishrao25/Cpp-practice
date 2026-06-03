#include <iostream>
#include <cstring>
using namespace std;

class animal
{
    public:
    string name;
    void eat(){cout<<"Eating"<<endl;}
};
class dog:public animal
{
    public:
    dog(string d)
    {
        name=d;
    }
    string dname(){return name;}
    void bark(){cout<<"Bhau Bhau";}
    
};


int main()
{
    dog d("Bruno");
    cout<<"Dog's name is "<<d.dname()<<endl;
    d.eat();
    d.bark();

    return 0;
}