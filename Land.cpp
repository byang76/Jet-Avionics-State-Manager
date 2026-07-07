#include "Land.h"
#include "FlightModeStateManager.h"

Land::Land(){
    emergency =false;

}

double Land::getState()const{
    return speed;
    return altitude;
    return emergency;
}

void Land::setState(double s, double alt, bool e){
    speed = s;
    altitude = alt;
    emergency = e;
    if ((s ==0.0 && alt ==0.0)){
        e =false;
        std::cout<<"State: landed"<<std::endl;
    } else if (s<0.0 && alt <0.0){
        e = true;
        std::cout <<"emergency"<<std::endl;
    }
}