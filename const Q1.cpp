#include <string>
using namespace std;

class student
{
    public:
    string name;
    string stu;
    
    student(string stu)
    {
        name=stu;
    }
    student()
    {
        name="unknown";
    }
    void show(){cout<<name<<endl;}
};

int main()
{
    student s1("hii");
    s1.show();
    student s2;
    s2.show();

    return 0;
}