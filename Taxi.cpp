#include "Taxi.h"
#include "FlightModeStateManager.h"

Taxi::Taxi(){

}

double Taxi::getState() const {
    return altitude;
    return speed;
    return emergency;
}

void Taxi::setState(double s,double alt, bool e) {
    speed = s;
    altitude = alt;
    emergency = e;
    if ((s > 0.0 && s < 30) && (alt == 0.0)){ //restrict taxi speed
        e = false;
        std::cout<<"State: taxi"<<std::endl;
    } else  {
        e = false;
        std::cout << "Jet is not taxi"<<std::endl;
    }
}

double Taxi::getTransition() const {
    return speed;
    return altitude;
    return emergency;
}

void Taxi::setTransition(double s, double alt, bool e){
    speed =s;
    altitude =alt;
    emergency = e;   
    if (s > 0.0 && alt >= 0.0){
        e = false;
        std::cout<<"Transition -> taking off"<<std::endl;
    } else {
        e = false;
        std::cout<<"Still taxi"<<std::endl;
    }
}