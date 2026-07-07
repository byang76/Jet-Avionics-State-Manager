#include <iostream>
#include <string>
#include "FlightModeStateManager.h"
#include "Park.h"
#include "Taxi.h"
#include "TakeOff.h"
#include "Climb.h"
#include "Cruise.h"
#include "Descent.h"
#include "Land.h"
#include "Transition.h"


int main(){
    FlightModeStateManager flight;// create a flight object
 
    //calling out the cases from the State Manager f(x) from the FlightModeStateManager class
    flight.StateManager(PARK);
    flight.StateManager(T1);
    flight.StateManager(TAXI);
    flight.StateManager(T2);
    flight.StateManager(TAKEOFF);
    flight.StateManager(T3);
    flight.StateManager(CLIMB);
    flight.StateManager(T4);
    flight.StateManager(CRUISE);
    flight.StateManager(T5);
    flight.StateManager(DESCENT);
    flight.StateManager(T6);
    flight.StateManager(LAND);
    flight.StateManager(T7);
    //flight.StateManager(TAXI);
    flight.StateManager(T8);
    flight.StateManager(PARK);

    // std::cout << flight.StateManager(PARK) << std::endl;
    // std::cout << flight.StateManager(T1) << std::endl;
    // std::cout << flight.StateManager(TAXI) << std::endl;
    // std::cout << flight.StateManager(T2) << std::endl;
    // std::cout << flight.StateManager(TAKEOFF) << std::endl;
    // std::cout << flight.StateManager(T3) << std::endl;
    // std::cout << flight.StateManager(CLIMB) << std::endl;
    // std::cout << flight.StateManager(T4) << std::endl;
    // std::cout << flight.StateManager(CRUISE) << std::endl;
    // std::cout << flight.StateManager(T5) << std::endl;
    // std::cout << flight.StateManager(DESCENT) << std::endl;
    // std::cout << flight.StateManager(T6) << std::endl;
    // std::cout << flight.StateManager(LAND) << std::endl;
    // std::cout << flight.StateManager(T7) << std::endl;
    // std::cout << flight.StateManager(TAXI) << std::endl;
    // std::cout << flight.StateManager(T8) << std::endl;
    // std::cout << flight.StateManager(PARK) << std::endl;



    // Park park; //create a park object
    // park.setState(0.0,0.0,false);
    // park.setTransition(1.0, 0.0,false);

    // Taxi taxi;
    // taxi.setState(1.0,0.0,false);
    // taxi.setTransition(1.0,2.0,false);

    // TakeOff takeoff;
    // takeoff.setState(1.0,1.0,false);
    // takeoff.setTransition(1.0,1.0,false);

    // Climb climb;
    // climb.setState(490.0, 14000.0,false);
    // climb.setTransition(499.0,15000.0,false);

    // Cruise cruise;
    // cruise.setState(500.0,15000.0,false);
    // cruise.setTransition(450.0,12000.0,false);

    // Descent descent;
    // descent.setState(400.0,10000.0,false);
    // descent.setTransition(100.0,5000.0,false);

    // Land land;
    // land.setState(-0.01,-0.01,true);

    // Transition transition;
    // transition.setLandToTaxiTransition(25.0,0.0,true);

    //taxi.setState(1.0,0.0,false);

    //transition.setTaxiToParkTransition(1.0,0.0,false);

    //park.setState(0.0,0.0,false); //set back to park

    return 0;
}

 


















    // bool getParkTransition() const{
    //     return isPark;
    // }

    // void setParkTransition(bool park){
    //     isPark = park;
    //     if (!park){
    //         std::cout << "Jet is off"<<std::endl;
    //     } else if (park) {
    //         //std::cout <<"Former State: Jet is off"<<std::endl;
    //         std::cout<<"Jet is on"<<std::endl;
    //     } while (transition == true){
    //         switch (state) {
    //             case 1: 
    //                 //speed = s;
    //                 if (speed == 0.0){
    //                     std::cout<<"Jet is still parked"<<std::endl;

    //                 } else {
    //                     std::cout<<"Next State: Jet is taxi"<<std::endl;
    //                     transition = false; //stops the while loop;
    //                     state = 2;
    //                     break;

    //                 } 
    //             case 2:
    //                 std::cout <<"There's an emergency"<<std::endl;
    //                 //transition = false; //stops the while loop
    //                 break;
    //             }
    //         }
    //     }
    //     void testParkTrans(){
    //     FlightModeStateManager testTrans;
    //     testTrans.setParkTransition(false);
    //     assert(testTrans.getParkTransition() == false);
    //     std::cout << "PASS" << std::endl;
    // }


    //enum Mode{};

    // bool getOff()const{
    //     return isOff;
    // }
    
    // void setOff(bool off){
    //     if (bool on = false){ 
    //         isOn = on;
    //         std::cout<<"Jet is on"<<std::endl;
    //     } else if(bool warning= false){
    //         emergency = warning;
    //         std::cout<<"There's an emergency"<<std::endl;

    //     } while (bool off = true){
    //         isOff = off;
    //         std::cout<<"Engine is off"<<std::endl;
    //         break;

    //     }
    // }

    // void testOff(){
    //     FlightModeStateManager testOff;
    //     testOff.setOff(true);
    //     assert(testOff.getOff() == true);
    //     std::cout << "PASS" << std::endl;
    // }

    // bool getOn()const{
    //     return isOn;
    // }
    
    // void setOn(bool on){
    //     if (bool taxi = false){ 
    //         isTaxi = taxi;
    //         std::cout<<"Jet = taxi"<<std::endl;
    //     } else if(bool warning= false){
    //         emergency = warning;
    //         std::cout<<"There's an emergency"<<std::endl;

    //     } while (bool on = true){
    //         isOn = on;
    //         std::cout<<"Jet engine is on"<<std::endl;
    //         break;
    //     }
    // }
    // void testOn(){
    //     FlightModeStateManager testOn;
    //     testOn.setOn(false);
    //     assert(testOn.getOn() == true);
    //     std::cout << "PASS" << std::endl;
    // }

    // bool getTaxi()const{
    //     return isTaxi;
    // }
    
    // void setTaxi(bool taxi){
    //     if (bool takeOff = false){ 
    //         isTakeOff = takeOff;
    //         std::cout<<"Jet is taking off"<<std::endl;
    //     } else if(bool warning= false){
    //         emergency = warning;
    //         std::cout<<"There's an emergency"<<std::endl;

    //     } 
    //     //while (bool taxi = true){
    //     //     isTaxi = taxi;
    //     //     std::cout<<"Jet = taxi"<<std::endl;
    //     //     break;
    //    // }
    // }
    // void testTaxi(){
    //     FlightModeStateManager testTaxi;
    //     testTaxi.setTaxi(true);
    //     assert(testTaxi.getTaxi() == false);
    //     std::cout << "PASS" << std::endl;
  //  };

    // bool getReject() const;
    // void setReject(bool isReject);



    // enum Mode{OFF, ON, TAXI, TAKEOFF, CLIMB, CRUISE, DESCENT, LANDING, EMERGENCY, UNKNOWN}

    // Mode currentMode = OFF;
    // switch (currentMode) {
    //     case OFF:
    //     if (currentMode == OFF){
    //         std::cout << "Jet is off" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }
        
    //     case ON: 
    //     if (currentMode == ON){
    //         std::cout<<"Jet is on"<<std::endl;
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }

    //     case TAXI:
    //     if (currentMode == TAXI){
    //         std::cout << "Jet is taxi" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }

    //     case TAKEOFF: 
    //       if (currentMode == TAKEOFF){
    //         std::cout << "Jet is taking off" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }
        
    //     case CLIMB:
    //     if (currentMode == CLIMB){
    //         std::cout << "Jet is taxi" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }

    //     case CRUISE:
    //     if (currentMode == CRUISE){
    //         std::cout << "Jet is taxi" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }


    //     case DESCENT:
    //     if (currentMode == CLIMB){
    //         std::cout << "Jet is taxi" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }


    //     case LANDING:
    //     if (currentMode == CLIMB){
    //         std::cout << "Jet is taxi" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }


    //     case EMERGENCY:
    //     if (currentMode == CLIMB){
    //         std::cout << "Jet is taxi" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }

    //     default:
    //     if (currentMode == CLIMB){
    //         std::cout << "Jet is taxi" << std::endl; 
    //     } else {
    //         std::cout <<"EMERGENCY" << std::endl;
    //         break;
    //     }
    // }

    // flight.setOff(true);
    // flight.setOn(true);
    // flight.setTaxi(true);
    // flight.testOff();
    // flight.testOn();
//     return 0;
// }









