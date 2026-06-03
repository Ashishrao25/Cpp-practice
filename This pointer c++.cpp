#include <iostream>

using namespace std;

class rectangle
{
    public:
    int length;
    int breadth;
    rectangle(int length,int breadth)
    {
        this->length=length;
        this->breadth=breadth;
    }
    int area(){return length*breadth;}
};

int main()
{
    rectangle r1(10,20);
    cout<<"Area:"<<r1.area();

    return 0;
}
