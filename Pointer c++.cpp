#include <iostream>

using namespace std;

int main()
{
    int *ptr;
    int s;
    int sum=0;
    cout<<"Enter size:";
    cin>>s;
    ptr=new int(s);
    for(int i=0;i<s;i++)
    {
        cout<<"Enter Value:";
        cin>>ptr[i];
    }
    for(int i=0;i<s;i++)
    {
        cout<<ptr[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<s;i++)
    {
        sum+=ptr[i];
    }
    cout<<"Sum="<<sum<<endl;
    delete[]ptr;
}