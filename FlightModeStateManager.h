#ifndef FLIGHT_MODE_STATE_MANAGER_H
#define FLIGHT_MODE_STATE_MANAGER_H

#include <iostream>
#include <string>


enum Mode {PARK,T1,TAXI,T2,TAKEOFF, T3,CLIMB,T4,CRUISE,T5,DESCENT,T6,LAND,T7,T8};

class FlightModeStateManager {
private:
    int state;
    int transition;

protected:
    double speed;
    double altitude;
    bool emergency;

public:
    FlightModeStateManager();

    virtual double getState() const;
    virtual void setState(double s,double alt, bool e);
    virtual double getTransition() const;
    virtual void setTransition(double s,double alt, bool e);
    
    void StateManager(Mode currentMode) const;

    //void State();
    //enum Mode{};
   //std::string getMode();
    //void setMode(std::string current) const;
    // bool isEmergency()const; // print change info
    

};

#endif

// #ifndef FLIGHT_MODE_STATE_MANAGER_H // include guard
// #define FLIGHT_MODE_STATE_MANAGER_H


// #include <iostream>
// #include <string>

// #include "Climb.h"
// #include "Cruise.h"
// #include "Descent.h"
// #include "Land.h"
// #include "Park.h"
// #include "TakeOff.h"
// #include "Taxi.h"
// #include "Transition.h"




// class FlightModeStateManager {
//     private: 
//     int state;
//     int transition;
//     // int speed;
//     // int altitude;

//     protected: 
//     double speed;
//     double altitude;
//     bool emergency;
   
//     // bool change;
//     // bool reject;
//     // bool unsafe;
//     // bool invalid;
//     // bool transitions;

//     public:
//     FlightModeStateManager();

//     //void State();
//     //enum Mode{};
//    //std::string getMode();
//     //void setMode(std::string current) const;
//     // bool isEmergency()const; // print change info
    
//     virtual double getState() const;
//     virtual void setState(double s,double alt, bool e);
//     virtual double getTransition() const;
//     virtual void setTransition(double s,double alt, bool e);
    
//     std::string StateManager(Mode currentMode) const;
// };

// #endif

