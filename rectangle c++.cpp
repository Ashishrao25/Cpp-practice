#include <iostream>

using namespace std;
class shape
{
    public:
    int len;
    int bre;
    int area(){return len*bre;}
    int per(){return 2*(len+bre);}
};

int main()
{
    shape r1,r2;
    r1.len=10;
    r1.bre=12;
    r2.len=15;
    r2.bre=13;
    cout<<"Area of rect1="<<r1.area()<<endl;
    cout<<"Parameter of rect1="<<r1.per()<<endl;
    cout<<"Area of rect2="<<r2.area()<<endl;
    cout<<"Perimeter of rect2="<<r2.per()<<endl;

    return 0;
}