#ifndef TAKEOFF_H // include guard
#define TAKEOFF_H


#include <iostream>
#include <string>
#include "FlightModeStateManager.h"

class TakeOff : public FlightModeStateManager {
    private: 
    double speed;
    double altitude;
    bool emergency;

    public:
    TakeOff();
    double getState() const override;
    void setState(double s,double alt, bool e)override;
    double getTransition() const override;
    void setTransition(double s,double alt, bool e) override;



};

#endif