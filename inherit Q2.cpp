#include <iostream>
#include <cstring>
using namespace std;

class shape
{
    public:
    int area();
    int per();
};
class rectangle:public shape
{
    public:
    int width;
    int height;
    
    rectangle(int w, int h)
    {
        width=w;
        height=h;
    }
    int area(){int a=width*height; return a;};
    int per(){int p=2*(width+height); return p;};
};


int main()
{
    rectangle r1(3,4);
    cout<<r1.area()<<endl;
    cout<<r1.per();

    return 0;
}