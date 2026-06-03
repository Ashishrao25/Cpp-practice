#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter no. of rows:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int c=0;c<n-i;c++)
        {
        cout<<c+1<<" ";
        }
        cout<<endl;
    }
}