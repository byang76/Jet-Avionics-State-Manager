#include "Transition.h"
#include "iostream"

Transition::Transition() {
    speed = 0.0;
    altitude = 0.0;
    emergency = false;
}

double Transition::getLandToTaxiTransition() const {
    return speed;
    return altitude;
    return emergency;

}

void Transition::setLandToTaxiTransition(double s, double alt, bool e){
    speed =s;
    altitude =alt;
    emergency = e;
    if ((s > 0.0 && s<30.0) && (alt = 0.0)){
        e =true;
        std::cout<<"Transition -> taxi"<<std::endl;
    } else {
        e = false;
        std::cout<<"it's not taxing"<<std::endl;
    }
}

double Transition::getTaxiToParkTransition() const {
    return speed;
    return altitude;
    return emergency;
}

void Transition::setTaxiToParkTransition(double s, double alt, bool e){
    speed =s;
    altitude =alt;
    emergency = e;
    if (s >= 0.0 && s<30.0){
        e = true;
        std::cout<<"Transition -> park"<<std::endl;
    } else {
        std::cout<<"emergency"<<std::endl;
    }
}