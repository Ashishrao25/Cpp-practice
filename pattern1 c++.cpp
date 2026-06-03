#include <iostream>
using namespace std;
int main() 
{
    for(int r=0;r<3;r++)
    {
        if(r==0||r==2)
        {
            for(int c=0;c<5;c++)
            {
                cout<<"* ";
            }
        }    
        else
        {
            cout<<"* ";
            for(int c=0;c<3;c++)
            {
                cout<<"  ";
            }
            cout<<"* ";
        }

        cout<<endl;
    }
}