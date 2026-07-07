#include "Cruise.h"
#include "FlightModeStateManager.h"

Cruise::Cruise(){

}

double Cruise::getState()const{
    return speed;
    return altitude;
    return emergency;
}

void Cruise::setState(double s, double alt, bool e){
    speed = s;
    altitude = alt;
    emergency = e;
    if ((s == 500.0 && alt == 15000.0)){
        e = false;
        std::cout<<"State: cruise"<<std::endl;
    } else {
        e = false;
        std::cout<<"not cruising"<<std::endl;
    }
}

double Cruise::getTransition() const {
    return speed;
    return altitude;
    return emergency;

}

void Cruise::setTransition(double s, double alt, bool e){
    speed =s;
    altitude =alt;
    emergency = e;
    if ((s > 0.0 && s<685.0) && (alt > 0.0 && alt <15000.0 )){
        e = false;
        std::cout<<"Transition -> descent"<<std::endl;
    } else {
        e = false;
        std::cout<<"not descending"<<std::endl;
    }
}
