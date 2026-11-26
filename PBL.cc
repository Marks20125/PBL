#include <iostream>
#include <cstring>

using namespace std;

struct TurbineCode{
    char letters[2];
    char digits[3];
};

struct Turbine{
    
    TurbineCode code;
    string sector;
    float inspecHours = 0.0;
    float efficiencyPercent = 100.0;
    int status = 0; //0 - Operational
                // 1- Under Maintenance
                // 2- Emergency Stop
    Tinspection inspections[100];
};

struct TdroneID{

    char iddrone[5]; //probar después
    
};

struct Tdrone{
    
    TdroneID droneid;
    string model;
    string manufacturer;
    float flighthours;
    float batterypercentage; //0-100
    bool available;

};

struct Tdate{
    
    int day;
    int month;
    int year;
    int hour;
    int minute;
};

struct Tinspection{

    TdroneID droneid;
    Tdate datetime;
    int duration;
    int anomaliesFound; 

};

int menu (){

    int option;

do{
    cout<<"1. New turbine installation."<<endl;
    cout<<"2. Remove a turbine."<<endl;
    cout<<"3. Modify turbine data."<<endl;
    cout<<"4. Add an inspection drone."<<endl;
    cout<<"5. Remove an inspection drone."<<endl;
    cout<<"6. Modify a drone data."<<endl;
    cout<<"7. Add a technical inspection."<<endl;
    cout<<"8. List of turbines."<<endl;
    cout<<"9. List of drones."<<endl;
    cout<<"0. Exit."<<endl;
    cin>>option;

}  while(option<0 || option>9);


}

int main(){







    return 0;
}