#include <iostream>
using namespace std;

int main() 
{
    int n;
    cout<<"enter number of lines:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        for(int s=0;s<i;s++)
        {
            cout<<" ";
        }
        for(int j=0;j<n;j++)
        {
            if (j==0||i==0||j==n-1||i==n-1)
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

    return 0;
}