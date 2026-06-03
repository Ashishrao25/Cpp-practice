#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter no. of rows:";
    cin>>n;
    for(int i=n;i>0;i--)
    {
        for(int c=1;c<=i;c++)
        {
        if(c==1||i==n||c==i)
        {
            cout<<c<<" ";
        }
        else
        {
            cout<<"  ";
        }
        }
        cout<<endl;
    }
}
