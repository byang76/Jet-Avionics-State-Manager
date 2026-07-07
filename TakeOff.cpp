#include "TakeOff.h"
#include "FlightModeStateManager.h"

TakeOff::TakeOff(){

}

double TakeOff::getState() const {
        return speed;
        return altitude;
        return emergency;
    }

void TakeOff::setState(double s, double alt, bool e){
    speed = s;
    altitude = alt;
    if ((s >0.0 && s<180.0) && (alt >= 0.0 && alt <= 1.0)){
        e = false;
        std::cout<<"State: take off"<<std::endl;
    } else {
        e = false;
        std::cout<<"emergency"<<std::endl;
    }
}

    
double TakeOff::getTransition() const {
        return speed;
        return altitude;
        return emergency;

    }

void TakeOff::setTransition(double s, double alt, bool e){
        speed =s;
        altitude =alt;
        emergency = e;
        
        
        if (s > 0.0 && alt > 0.0){
            e = false;
            std::cout<<"Transition -> climb"<<std::endl;
        } else {
            e = false;
            std::cout<<"emergency"<<std::endl;
        }
    }
