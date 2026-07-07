#ifndef CRUISE_H // include guard
#define CRUISE_H


#include <iostream>
#include <string>
#include "FlightModeStateManager.h"

class Cruise : public FlightModeStateManager {
    private:
    double speed;
    double altitude;
    bool emergency;
    // bool isChange;
    // bool isReject;
    // bool isUnsafe;
    // bool isInvalid;
    // bool isTransitions;

    public:
    Cruise(); //constructor
    double getState() const;
    void setState(double s,double alt, bool e);
    double getTransition() const;
    void setTransition(double s,double alt, bool e);
};

#endif

