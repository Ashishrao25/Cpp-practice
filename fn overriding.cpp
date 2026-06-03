
#include <iostream>

using namespace std;

class base
{
    public:
    string dis(){return "HI";}
    
};
class derived:public base
{
    public:
    string dis(){return "Bye";}
    
};
int main()
{
    base b1;
    derived d1;
    cout<<b1.dis()<<endl;
    cout<<d1.dis();

    return 0;
}
