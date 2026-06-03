#include <iostream>

using namespace std;

class student{
    public:
    string sname;
    void showname(){
        cout<<sname;
    }
};
int main()
{
    student s1;
    cout<<"Enter name:";
    cin>>s1.sname;
    s1.showname();

    return 0;
}