#include <cassert>
#include <iostream>
#include "FlightModeStateManager.h"
#include "Park.h"
#include "Taxi.h"
#include "TakeOff.h"
#include "Climb.h"
#include "Cruise.h"
#include "Descent.h"
#include "Land.h"
#include "Transition.h"


void testPark(){
    Park parktest;
    parktest.setState(0.0,0.0,false);
    assert(parktest.getState() == 0.0);
    assert(parktest.getState() == 0.0);
    assert(parktest.getState() == false);
    parktest.setTransition(1.0,0.0,false);
    assert(parktest.getTransition() == 1.0);
    std::cout << "PASS" << std::endl;
}

void testTaxi(){
    Taxi taxitest;
    taxitest.setState(1.0,0.0,true);
    assert(taxitest.getState() == 0.0);
    taxitest.setTransition(1.0,2.0,false);
    assert(taxitest.getTransition() == 1.0);
    std::cout << "PASS" << std::endl;
}

void testTakeOff(){
    TakeOff takeofftest;
    takeofftest.setState(1.0,1.0,false);
    assert(takeofftest.getState() == 1.0);
    takeofftest.setTransition(1.0,1.0,false);
    assert(takeofftest.getTransition() == 1.0);
    std::cout << "PASS" << std::endl;
}

void testClimb(){
    Climb climbtest;
    climbtest.setState(490.0,14000.0,false);
    assert(climbtest.getState() == 490.0);
    climbtest.setTransition(499.0,15000.0,false);
    assert(climbtest.getTransition() == 499.0);
    std::cout << "PASS" << std::endl;
}

void testCruise(){
    Cruise cruisetest;
    cruisetest.setState(500.0,15000.0,false);
    assert(cruisetest.getState() == 500.0);
    cruisetest.setTransition(450.0,12000.0,false);
    assert(cruisetest.getTransition() == 450.0);
    std::cout << "PASS" << std::endl;
}

void testDescent(){
    Descent descenttest;
    descenttest.setState(400.0,10000.0,false);
    assert(descenttest.getState() == 400.0);
    descenttest.setTransition(100.0,5000.0,false);
    assert(descenttest.getTransition() == 100.0);
    std::cout << "PASS" << std::endl;
}

void testLand(){
    Land landtest;
    landtest.setState(0.0,0.0,true);
    assert(landtest.getState() == 0.0);
    std::cout << "PASS" << std::endl;
}

void testOtherTransitions(){
    Transition transtest;
    transtest.setLandToTaxiTransition(25.0,0.0,true);
    assert(transtest.getLandToTaxiTransition() == 25.0);
    transtest.setTaxiToParkTransition(1.0,0.0,false);
    assert(transtest.getTaxiToParkTransition() == 1.0);
    std::cout << "PASS" << std::endl;
}

int main(){
    testPark();
    testTaxi();
    testTakeOff();
    testClimb();
    testCruise();
    testDescent();
    testLand();
    testOtherTransitions();


    return 0;
}