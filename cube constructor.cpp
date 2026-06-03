#include <iostream>

using namespace std;

class rectangle
{
    public:
    int length;
    int breadth;
};
class cuboid:public rectangle
{
    public:
    int height;
    cuboid(int l,int b, int h)
    {
        length=l;
        breadth=b;
        height=h;
    }
    void dimensions(){cout<<"length="<<length<<endl<<"breadth="<<breadth<<endl<<"height="<<height<<endl;}
    int vol(){int v=length*breadth*height; return v;}
    
    
};
int main()
{
    cuboid c1(3,4,5);
    c1.dimensions();
    cout<<"Volume:"<<c1.vol();

    return 0;
}
