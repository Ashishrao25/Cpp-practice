#include <iostream>

using namespace std;

class rectangle
{
    public:
    int length;
    int breadth;
    
    rectangle()
    {
        length=0;
        breadth=0;
    }
    
    rectangle(int l, int b)
    {
        length=l;
        breadth=b;
    }
    
    rectangle(int s)
    {
        length=s;
        breadth=s;
    }
    
    int area(){int a;a=length*breadth;return a;}
};

int main()
{
    rectangle r1;
    rectangle r2(3,4);
    rectangle r3(5);
    cout<<r1.area()<<endl;
    cout<<r2.area()<<endl;
    cout<<r3.area();
    return 0;
}