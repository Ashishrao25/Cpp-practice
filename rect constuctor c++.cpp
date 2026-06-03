#include <iostream>

using namespace std;
class shape
{
    private:
    int len;
    int bre;
    public:
    shape(int l,int b)
    {
        len=l;
        bre=b;
    }
    int area(){return len*bre;}
    int per(){return 2*(len+bre);}
};

int main()
{
    int l,b;
    cout<<"Enter length:";
    cin>>l;
    cout<<"Enter breadth:";
    cin>>b;
    shape r1(l,b);
    cout<<"Enter length:";
    cin>>l;
    cout<<"Enter breadth:";
    cin>>b;
    shape r2(l,b);
    
    cout<<"Area of rect1="<<r1.area()<<endl;
    cout<<"Parameter of rect1="<<r1.per()<<endl;
    
    cout<<"Area of rect2="<<r2.area()<<endl;
    cout<<"Perimeter of rect2="<<r2.per()<<endl;

    return 0;
}