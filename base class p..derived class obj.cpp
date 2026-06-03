#include <iostream>

using namespace std;

class base
{
    public:
    string f1(){return "HI";}
    string f2(){return "Hello";}
    string f3(){return "Hlo";}
};
class derived:public base
{
    public:
    string f4(){return "Bye";}
    string f5(){return "Go";}
    
};

int main()
{
    base *p;
    p=new derived();
    cout<<p->f1();
    return 0;
}
