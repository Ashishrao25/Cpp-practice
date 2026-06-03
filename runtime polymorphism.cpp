
#include <iostream>

using namespace std;

class car
{
    public:
    virtual void start(){cout<<"Car is starting"<<endl;}
    virtual void stop(){cout<<"Car is stopping"<<endl;}
    
};
class bmw:public car
{
    public:
    void start(){cout<<"BMW is starting"<<endl;}
    void stop(){cout<<"BMW is stopping"<<endl;}
    
};
class innova:public car
{
    public:
    void start(){cout<<"Innova is starting"<<endl;}
    void stop(){cout<<"Innova is stopping"<<endl;}
    
};
int main()
{
    car *c;
    c=new bmw();
    c->start();
    c->stop();
    c=new innova();
    c->start();
    c->stop();
    return 0;
}
