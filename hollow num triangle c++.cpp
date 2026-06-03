#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter no. of rows:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int c=0;c<=i;c++)
        {
        if(c==i||c==0||i==n-1)
        {
            cout<<c+1<<" ";
        }
        else
        {
            cout<<"  ";
        }
        }
        cout<<endl;
    }
}
