#include <iostream>

using namespace std;

class vehicle{
    public:
    string make;
    int model;
    vehicle(string m, int mo)
    {
        make=m;
        model=mo;
    }
    void info()
    {
        cout<<"Make: "<<make<<endl;
        cout<<"Model: "<<model<<endl;
    }
   
};
class GasPowered:virtual public vehicle
{
    public:
    string fueltype;
    GasPowered(string m, int mo, string f):vehicle(m,mo)
    {
        fueltype=f;
    }
    void info()
    {
        cout<<"Make: "<<make<<endl;
        cout<<"Model: "<<model<<endl;
        cout<<"Fuel Type: "<<fueltype<<endl;
    }
    
};
class GasCar:virtual public vehicle, public GasPowered
{
    public:
    int numDoors;
    GasCar(string m, int mo, string f, int d):vehicle(m,mo), GasPowered(m,mo,f)
    {
        numDoors=d;
    }
    void info()
    {
        cout<<"Make: "<<make<<endl;
        cout<<"Model: "<<model<<endl;
        cout<<"Fuel Type: "<<fueltype<<endl;
        cout<<"Number of doors: "<<numDoors<<endl;
    }
};

int main()
{
    vehicle v1("LIHJH",5555);
    GasPowered v2("UHNHJK",4756,"CNG");
    GasCar v3("WFTXGA",2536,"CNG",4);
    v1.info();
    v2.info();
    v3.info();
    return 0;
}
