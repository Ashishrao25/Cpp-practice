#include <iostream>
#include <cstring>
using namespace std;

class programming
{
    public:
    string p="I love";
    string ad;
    programming()
    {
        p+= " Programming";
    }
    
    programming(string ad)
    {
        p="I Love " + ad;
    }
    string display(){return p;}
};

int main()
{
    programming p1;
    programming p2("Cpp");
    cout<<p1.display()<<endl;
    cout<<p2.display();
    return 0;
}