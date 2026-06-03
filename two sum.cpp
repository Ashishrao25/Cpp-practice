#include <iostream>

using namespace std;

int main()
{

    int target;
    int n;
    int a=0;
    cout<<"Enter no. of elements in array:";
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Enter element:";
        cin>>nums[i];
    }
    cout<<"Enter Target:";
    cin>>target;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            if(nums[i]+nums[j]==target)
            {
                cout<<"["<<i<<","<<j<<"]"<<"="<<"["<<nums[i]<<","<<nums[j]<<"]"<<endl;
                a=1;
            }   
            
        }
    }
    if(a==0)
    {
        cout<<"Target not found"<<endl;
    }
    

    return 0;
}