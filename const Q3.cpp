#include <iostream>

using namespace std;

class AddAmount
{
    public:
    int amount=50;
    
    AddAmount()
    {
        amount+=0;
    }
    
    AddAmount(int m)
    {
        amount+=m;
    }
    int balance(){return amount;}
};

int main()
{
    AddAmount m1;
    AddAmount m2(100);
    cout<<m1.balance()<<endl;
    cout<<m2.balance();
    return 0;
}