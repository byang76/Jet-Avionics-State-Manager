#include "Descent.h"
#include "FlightModeStateManager.h"

Descent::Descent(){

}

double Descent::getState()const{
    return speed;
    return altitude;
    return emergency;
}

void Descent::setState(double s, double alt, bool e){
    speed = s;
    altitude = alt;
    emergency = e;
    if ((s < 500.0 && alt < 15000.0)){
        e = false;
        std::cout<<"State: descent"<<std::endl;
    } else {
        e = false;
        std::cout<<"not descending"<<std::endl;
    }
}

double Descent::getTransition() const {
    return speed;
    return altitude;
    return emergency;
}

void Descent::setTransition(double s, double alt, bool e){
    speed =s;
    altitude =alt;
    emergency = e;
        
    if ((s >= 0.0 && s<685.0) && (alt >= 0.0 && alt <15000 )){
        e = false;
        std::cout<<"Transition -> land"<<std::endl;
    } else {
        e = false;
        std::cout<<"emergency"<<std::endl;
    }
}

