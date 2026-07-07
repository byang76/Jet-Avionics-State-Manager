#ifndef DESCENT_H // include guard
#define DESCENT_H


#include <iostream>
#include <string>
#include "FlightModeStateManager.h"

class Descent : public FlightModeStateManager {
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
    Descent(); //constructor
    double getState() const;
    void setState(double s,double alt, bool e);
    double getTransition() const;
    void setTransition(double s,double alt, bool e);
};

#endif

