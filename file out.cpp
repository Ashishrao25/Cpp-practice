#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream outfile("D:/data.txt",ios:append);
    outfile<<"Tanishq"<<endl;
    outfile<<23<<endl;
    outfile.close();
}
