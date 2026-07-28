#include<iostream>
#include<string>
using namespace std;

class Vehicle{
public:
    string name;
    string model;
    int noOfTyres;

    Vehicle(string name, string model, int noOfTyres){
        cout<<"Vehicle constructor called"<<endl;
        this->name=name;
        this->model=model;
        this->noOfTyres=noOfTyres;
    }

public:
void start_engine(){
    cout<<"Engine starting "<<name<<" "<<model<<endl;
}

void stop_engine(){
    cout<<"Engine stopping "<<name<<" "<<model<<endl;
}


};


class Car: public Vehicle{

    public:
    int noOfDoors;
    string transmissionType;

    Car(string name, string model, int noOfTyres, int noOfDoors, string transmissionType): Vehicle(name, model, noOfTyres){
        cout<<"Car constructor called"<<endl;
        this->noOfDoors=noOfDoors;
        this->transmissionType=transmissionType;
    }

    void startAC(){
        cout<<"AC has started of "<<name<<" "<<model<<endl;
    }
    
};


int main(){

    Car A("BMW", "X5", 4, 4, "Automatic");
    A.start_engine();
    A.startAC();
    A.stop_engine();

    return 0;

}