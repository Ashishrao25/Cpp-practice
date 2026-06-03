#include <iostream>

using namespace std;

class number
{
    public:
    int num;
    
    number(int n)
    {
        num=n;
    }
    
    string isPrime()
    {
        int a=0;
        for(int i=2;i<num;i++)
        {
            if(num%i==0)
            {
                return " is not a prime number";
                a=1;
                break;
            }

        }
        if(a==0)
        {
            return " is a prime number";
        }
        return 0;
    }
    
};

int main()
{
    int n;
    cout<<"Enter number to check:";
    cin>>n;
    cout<<endl;
    number n1(n);
    cout<<n<<n1.isPrime();
    return 0;
}