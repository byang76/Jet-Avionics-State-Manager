#ifndef CLIMB_H // include guard
#define CLIMB_H


#include <iostream>
#include <string>
#include "FlightModeStateManager.h"

class Climb : public FlightModeStateManager {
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
    Climb(); //constructor
    double getState() const override;
    void setState(double s,double alt, bool e)override;
    double getTransition() const override;
    void setTransition(double s,double alt, bool e) override;
};

#endif

