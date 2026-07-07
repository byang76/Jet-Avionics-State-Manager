#include "Climb.h"
#include "FlightModeStateManager.h"
#include "iostream"

Climb::Climb(){
  
}

double Climb::getState()const{
    return speed;
    return altitude;
    return emergency;

}

void Climb::setState(double s, double alt, bool e){
    speed = s;
    altitude = alt;
    if ((s >0.0 && s < 500.0)&& (alt >= 1.0&& alt <15000.0)){
        emergency = false;
        std::cout<<"State: climb"<<std::endl;
    } else {
        emergency = false;
        std::cout<<"it's not climbing"<<std::endl;
    }
}

double Climb::getTransition() const {
        return speed;
        return altitude;
        return emergency;

    }

void Climb::setTransition(double s, double alt, bool e){
    speed =s;
    altitude =alt;
    emergency = false;
    if ((s > 0.0 && s<=500.0) && (alt > 0.0 && alt <=15000 )){
        std::cout<<"Transition -> cruise"<<std::endl;
    } else {
        emergency = false;
        std::cout<<"it's not cruising"<<std::endl;
    }
}

// // bool Climb:: getChange() const {
// //     return isChange;
// // }


// // void Climb::setChange(bool c){
// //     isChange = c;
// //     bool c = true;
// //     switch (c){
// //         case true:
// //         std::cout<<"Climb has changed"<<std::endl;
// //         break;
// //         case false:
// //         std::cout << "Climb has not changed"<<std::endl;
// //         break;
// //     }
// // }

