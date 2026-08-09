#include <bits/stdc++.h>
using namespace std;

class Vehicle{
    private:
        string Brand, Fueltype;
        int Wheels, Yearmodel;
    public:

    Vehicle(string aBrand, string aFueltype, int aWheels, int aYearmodel){
        SetBrand(aBrand);
        SetFueltype(aFueltype);
        SetWheels(aWheels);
        SetYearmodel(aYearmodel);
    }

    string GetBrand(){ return Brand; }
    string GetFueltype() { return Fueltype; }
    int GetWheels(){ return Wheels; }
    int GetYearmodel(){ return Yearmodel; }

    void SetBrand(string aBrand){
        Brand = aBrand;
    }

    void SetFueltype(string aFueltype){
        if(aFueltype == "DIESEL" || aFueltype == "GASOLINE" || aFueltype == "UNLEADED"){
            Fueltype = aFueltype;
        } else {
            Fueltype = "INVALID FUEL TYPE";
        }
    }

    void SetWheels(int aWheels){
        if(aWheels > 0){
            Wheels = aWheels;
        } else {
            Wheels = 0;
        }
    }

    void SetYearmodel(int aYearmodel){
        Yearmodel = aYearmodel;
    }

    void ShowInformation(){
        cout << "|------------------------------------|" << endl;
        cout << "| BRAND NAME : " << GetBrand() << endl;
        cout << "| FUEL TYPE  : " << GetFueltype() << endl;
        cout << "| WHEELS     : " << GetWheels() << endl;
        cout << "| YEAR MODEL : " << GetYearmodel() << endl;
        cout << "|------------------------------------|" << endl;
    }

    void EngineStart(){
        cout << GetBrand() << " ENGINE STARTING...." << endl;
    }

    void EngineStop(){
        cout << GetBrand() << " ENGINE STOP...." << endl;
    }

    virtual void Route(){
        cout << GetBrand() << " STREET" << endl;
    }
};

class Twowheels : public Vehicle{
    private:

    public:
    Twowheels(string aBrand, string aFueltype, int aYearmodel) : Vehicle(aBrand, aFueltype, 2, aYearmodel){

    }

    void Route() override{
        cout << "ROUTE : " << "(" << GetBrand() << ")" << " HIGHWAY" << endl;
    }
};

class Fourwheels : public Vehicle{
    private:

    public:
    Fourwheels(string aBrand, string aFueltype, int aYearmodel) : Vehicle(aBrand, aFueltype, 4, aYearmodel){

    }

    void Route() override{
        cout << "ROUTE : " << "(" << GetBrand() << ")" << " EXPRESSWAY" << endl;
    }
};
int main()
{
    Twowheels One("HONDA CLICK", "UNLEADED", 2023);
    Vehicle* ptrOne = &One;
    One.ShowInformation();
    ptrOne -> Route();

    Fourwheels Two("TOYOTA HIACE", "DIESEL", 2019);
    Vehicle* ptrTwo = &Two;
    Two.ShowInformation();
    ptrTwo -> Route();
    return 0;
}