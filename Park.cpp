#include "Park.h"
#include "FlightModeStateManager.h"
#include "iostream"

Park::Park() {
    speed = 0.0;
    altitude = 0.0;
}

double Park::getState() const {
    return altitude;
    return speed;
    return emergency;
}

void Park::setState(double s,double alt, bool e) {
    speed = s;
    altitude = alt;
    if (s == 0.0 && alt == 0.0){
        e = false;
        std::cout<<"State: park"<<std::endl;
    } else  {
        e = false;
        std::cout << "it's moving or possible emergency"<<std::endl;

    }
}


double Park::getTransition() const{
    return speed;
    return altitude;
    return emergency;

}

void Park::setTransition(double s, double alt, bool e){
    speed = s;
    altitude = alt;
    emergency = e;

    if (s > 0.0){
        e = false;
        std::cout << "Transition -> taxi" << std::endl;
    } else {
        e = false;
        std::cout << "Jet remains parked" << std::endl;
    }
}