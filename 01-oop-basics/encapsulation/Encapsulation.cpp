#include <iostream>
#include <string>
using namespace std;

/*
Encapsulation says 2 things:
1. An object's characteristics and its behaviour are encapsulated together within that object
2. All the characteristics or behaviours are not for everyone to access.
Object should provide data security

We follow above 2 pointers about Object of real world in programming by:
1. Creating a class that acts as a blueprint for Object creation. A class contains all the characteristics (class variable) and behaviour(class methods) in one block, encapsulating it together
2. We introduce access modifiers (public, private, protected) etc to provide data security to the class members.
*/

class SportsCar{
private:
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;

    //Introducing new variable to explain setters
    string tyreCompany;
public:
    SportsCar(string b, string m){
        this->brand=b;
        this->model=m;
        isEngineOn=false;
        currentSpeed=0;
        currentGear=0;
        tyreCompany="MRF";
    }
    int getSpeed(){
        return currentSpeed;
    }
    string getTyreCompany(){
        return tyreCompany;
    }
    void setTyreCompany(string tyreCompany){
        this->tyreCompany=tyreCompany;
    }
    void startEngine(){
        isEngineOn=true;
        cout<<brand<<" "<<model<<" : Engine starts with a roar!"<< endl;
    }
    void shiftGear(int gear){
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" : Engine is off! Cannot Shift Gear."<<endl;
            return;
        }
        currentGear=gear;
        cout<<brand<<" "<<model<<" : Shifted to gear "<<currentGear<<endl;
    }
    void accelerate(){
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" : Engine is off! Cannot accelerate."<<endl;
            return;
        }
        currentSpeed+=20;
        cout<<brand<<" "<<model<<" : Accelerating to "<<currentSpeed<<" km/h"<<endl;
    }
    void brake(){
        currentSpeed-=20;
        if(currentSpeed<0) currentSpeed=0;
        cout<<brand<<" "<<model<<" : Braking! Speed is now "<<currentSpeed<<" km/h"<<endl;
    }
    void stopEngine(){
        isEngineOn=false;
        currentGear=0;
        currentSpeed=0;
        cout<<brand<<" "<<model<<" : Engine turned off."<<endl;
    }
    ~SportsCar(){}
};

int main(){
    SportsCar* mySportsCar= new SportsCar("Ford", "Mustang");
    mySportsCar->startEngine();
    mySportsCar->shiftGear(1);
    mySportsCar->accelerate();
    mySportsCar->shiftGear(2);
    mySportsCar->accelerate();
    mySportsCar->brake();
    mySportsCar->stopEngine();

    // Private data cannot be accessed directly from outside the class.
    // Uncommenting the line below gives a compile error: 'currentSpeed' is private
    // mySportsCar->currentSpeed = 500;

    // Instead, we read and update data through public getters and setters
    cout<<"Current speed: "<<mySportsCar->getSpeed()<<" km/h"<<endl;
    cout<<"Tyre company: "<<mySportsCar->getTyreCompany()<<endl;
    mySportsCar->setTyreCompany("Michelin");
    cout<<"Tyre company after update: "<<mySportsCar->getTyreCompany()<<endl;

    delete mySportsCar;
    return 0;
}
