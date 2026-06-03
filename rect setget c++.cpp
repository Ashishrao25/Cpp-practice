#include <iostream>

using namespace std;
class shape
{
    private:
    int len;
    int bre;
    public:
    void setlength(int l){len=l;}
    void setbreadth(int b){bre=b;}
    int getlength(){return len;}
    int getbreadth(){return bre;}
    int area(){return len*bre;}
    int per(){return 2*(len+bre);}
};

int main()
{
    shape r1,r2;
    int l,b;
    cout<<"Enter length:";
    cin>>l;
    cout<<"Enter breadth:";
    cin>>b;
    r1.setlength(l);
    r1.setbreadth(b);
    cout<<"Enter length:";
    cin>>l;
    cout<<"Enter breadth:";
    cin>>b;
    r2.setlength(l);
    r2.setbreadth(b);
    cout<<endl;
    cout<<"length of first rectangle:"<<r1.getlength()<<endl;
    cout<<"breadth of first rectangle:"<<r1.getbreadth()<<endl;
    cout<<"Area of rect1="<<r1.area()<<endl;
    cout<<"Parameter of rect1="<<r1.per()<<endl;
    cout<<endl;
    cout<<"length of second rectangle:"<<r2.getlength()<<endl;
    cout<<"breadth of second rectangle:"<<r2.getbreadth();<<endl;
    cout<<"Area of rect2="<<r2.area()<<endl;
    cout<<"Perimeter of rect2="<<r2.per()<<endl;

    return 0;
}