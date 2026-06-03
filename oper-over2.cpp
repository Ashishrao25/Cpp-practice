#include <iostream>

using namespace std;
class Complex{
    private:
    int real;
    int img;
    public:
    Complex(int r=0,int i=0){
        real=r;
        img=i;
    }
    
    Complex operator+(Complex c){
        Complex temp;
        temp.real=real+c.real;
        temp.img=img+c.img;
        return temp;
    }
    Complex disp(Complex c){
        cout<<c.real<<"+"<<c.img<<"i"<<endl;
        return 0;
    }
};

int main()
{
    Complex c1(5,6);
    Complex c2(10,20);
    Complex c3;
    c3=c1+c2;
    c3.disp(c3);
    return 0;
}
