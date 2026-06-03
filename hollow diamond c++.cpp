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
        cout<<" ";
        }
        for(int s=0;s<=i;s++)
        {
            if(s==0||s==i)
            {
                cout<<"* ";
            }
            else
            {
                cout<<"  ";
            }
        
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++)
    {
        for(int c=0;c<=i;c++)
        {
        cout<<" ";
        }
        for(int s=0;s<n-i;s++)
        {
        
            if(s==0||s==n-i-1)
            {
                cout<<"* ";
            }
            else
            {
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}
