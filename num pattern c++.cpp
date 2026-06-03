#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter no. of rows:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int c=1;c<=i+1;c++)
        {
        cout<<c<<" ";
        }
        cout<<endl;
    }
}
