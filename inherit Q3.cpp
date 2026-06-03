#include <iostream>
#include <cstring>
using namespace std;

class person
{
    public:
    string name;
};
class student:public person
{
    public:
    string major;
    int gpa;
    
    student(string n, string m, int g)
    {
        name=n;
        major=m;
        gpa=g;
    }
    void display(){cout<<"Name: "<<name<<endl<<"Major: "<<major<<endl<<"GPA: "<<gpa;}
};


int main()
{
    student s1("Tanishq", "CS", 8);
    s1.display();
    return 0;
}