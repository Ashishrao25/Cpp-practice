#include <iostream>

using namespace std;
class shape
{
    public:
    float rad;
    float area(){return 3.14*rad*rad;}
    float per(){return 2*3.14*rad;}
};

int main()
{
    shape c1,c2;
    cout<<"Enter radius of first circle:";
    cin>>c1.rad;
    cout<<"Enter radius of second circle:";
    cin>>c2.rad;
    cout<<"Area of circ1="<<c1.area()<<endl;
    cout<<"Parameter of circ1="<<c1.per()<<endl;
    cout<<"Area of circ2="<<c2.area()<<endl;
    cout<<"Perimeter of circ2="<<c2.per()<<endl;

    return 0;
}