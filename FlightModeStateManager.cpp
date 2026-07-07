#include "FlightModeStateManager.h"
#include "Climb.h"
#include "Cruise.h"
#include "Descent.h"
#include "Land.h"
#include "Park.h"
#include "TakeOff.h"
#include "Taxi.h"
#include "Transition.h"

FlightModeStateManager::FlightModeStateManager() {
    state = 0;
    transition = 0;
    speed = 0.0;
    altitude = 0.0;
    emergency = false;
}

double FlightModeStateManager::getState() const {
    return state;
}

void FlightModeStateManager::setState(double s, double alt, bool e) {
    speed = s;
    altitude = alt;
    emergency = e;
}

double FlightModeStateManager::getTransition() const {
    return transition;
}

void FlightModeStateManager::setTransition(double s, double alt, bool e) {
    speed = s;
    altitude = alt;
    emergency = e;
}

void FlightModeStateManager::StateManager(Mode currentMode) const {

    switch(currentMode) {

        case PARK: { //enum types declared in the header
            Park park; //each case creates a new object
            park.setState(0.0,0.0,false); //setting the state
            break;
        }

        case T1: {
            Park ptransition;
            ptransition.setTransition(1.0, 0.0,false); //setting the transition
            break;
        }

        case TAXI: {
            Taxi taxi;
            taxi.setState(1.0,0.0,false);
            break;
        }

        case T2: {
            Taxi ttransition;
            ttransition.setTransition(1.0,2.0,false);
            break;
        }

        case TAKEOFF: {
            TakeOff takeoff;
            takeoff.setState(1.0,1.0,false);
            break;

        }

        case T3: {
            TakeOff totransition;
            totransition.setTransition(1.0,1.0,false);
            break;

        }

        case CLIMB: {
            Climb climb;
            climb.setState(490.0, 14000,false);
            break;
        }

        case T4: {
            Climb ctransition;
            ctransition.setTransition(499.0,15000.0,false);
            break;
        }

        case CRUISE: {
            Cruise cruise;
            cruise.setState(500.0,15000.0,false);
            break;
        }

        case T5: {
            Cruise crtransition;
            crtransition.setTransition(450.0,12000.0,false);
            break;
        }

        case DESCENT: {
            Descent descent;
            descent.setState(400.0,10000.0,false);
            break;
        }

        case T6: {
            Descent dtransition;
            dtransition.setTransition(100.0,5000.0,false);
            break;
        }

        case LAND: {
            Land land;
            land.setState(-0.01,-0.01,true);
            break;
        }

        case T7: {
            Transition lttrans;
            lttrans.setLandToTaxiTransition(25.0,0.0,true);
            break;

        }

        case T8: {
            Transition tptrans;
            tptrans.setTaxiToParkTransition(1.0,0.0,false);
            break;
        }
        // default:
    }
}

// #include "FlightModeStateManager.h"  
// #include <string>  


// FlightModeStateManager::FlightModeStateManager() { //constructor
//     int mode =0;
//     state = 0;
//     transition = 0;
//     speed = 0.0;
//     altitude = 0.0;
//     emergency = false;
// }

// double FlightModeStateManager::getState() const {
//     return state;
// }

// void FlightModeStateManager::setState(double s, double alt, bool e) {
//     speed = s;
//     altitude = alt;
//     emergency = e;
// }

// double FlightModeStateManager::getTransition() const {
//     return transition;
// }

// void FlightModeStateManager::setTransition(double s, double alt, bool e) {
//     speed = s;
//     altitude = alt;
//     emergency = e;
// }


// enum Mode{PARK, T1, TAXI, T2, TAKEOFF, T3, CLIMB, T4, CRUISE, T5, DESCENT, T6, LAND, T7, T8};

// std::string FlightModeStateManager::StateManager(Mode currentMode) const { 
//     switch (currentMode) {
        // case PARK:
        //     Park park;
        //     park.getState();
        //     break;

        // case T1:
        //     park.getTransition();
        //     break;
    
        // case TAXI:
        //     Taxi taxi;
        //     taxi.getState();
        //     break;
        
        // case T2:
        //     taxi.getTransition();
        //     break;
        
        // case TAKEOFF:
        //     TakeOff takeoff;
        //     takeoff.getState();
        //     break;
        
        // case T3:
        //     takeoff.getTransition();
        //     break;

        // case CLIMB:
        //     Climb climb;
        //     climb.getState();
        //     break;

        // case T4:
        //     climb.getTransition();
        //     break;


        // case CRUISE:
        //     Cruise cruise;
        //     cruise.getState();
        //     break;

        // case T5:
        //     cruise.getTransition();
        //     break;

        // case DESCENT:
        //     Descent descent;
        //     descent.getState();
        //     break;
            
        // case T6:
        //     descent.getTransition();
        //     break;
        
        // case LAND:
        //     Land land;
        //     land.getState();
        //     break;
            
        // case T7:
        //     Transition transition;
        //     transition.getLandToTaxiTransition();
        //     break;

        // case T8:
        //     transition.getTaxiToParkTransition();
        //     break;
//     }
// }


// // FlightModeStateManager::FlightModeStateManager(){
// //      //state = 1;
// //         //transition = true;
// //        // isPark = false;
// //        // parkState = false;
// //         // parkSpeed = 0.0;
// //         // parkAltitude = 0.0;

// //         //speed;
// // }

// //void State();


// // bool FlightModeStateManager::isEmergency()const{
// //     return false;
// // }



// // // enum Mode{OFF, STARTUP, TAXI, TAKEOFF, CLIMB, CRUISE, DESCENT, LANDING, EMERGENCY};

// // // Mode currentMode = STARTUP;
// // // switch (currentMode) {
// // //     case OFF:
// // //     std::cout << "Current mode is off" << std::endl;
// // //     break;

// // //     case STARTUP: 
// // //     std::cout<< "Current mode is starting up" <<std::endl;
// // //     break;

// // //     case TAXI:
// // //     std::cout<<"Current mode is taxi"<<std::endl;
// // //     break;

// // //     case TAKEOFF: 
// // //     std::cout<< "Current mode is taking off" <<std::endl;
// // //     break;

// // //     case CLIMB: 
// // //     std::cout<< "Current mode is climbing" <<std::endl;
// // //     break;

// // //     case CRUISE:
// // //     std::cout<< "Current mode is cruising" <<std::endl;
// // //     break;

// // //     case DESCENT:
// // //     std::cout << "Current mode is descenting"<<std::endl;
// // //     break;

// // //     case LANDING:
// // //     std::cout << "Current mode is landing"<<std::endl;
// // //     break;

// // //     case EMERGENCY:
// // //     std::cout << "There's an emergency"<<std::endl;
// // //     break;

// // //     default:
// // //     std::cout<<"UNKNOWN"<<std::endl;
// // //     return UNKNOWN;




// // //     }

// // // std::string FlightModeStateManager::getMode(){
// // //     return currentMode;
// // // }

// // // void FlightModeStateManager::setMode(std::string current)const{


// // //     }


// // // }
