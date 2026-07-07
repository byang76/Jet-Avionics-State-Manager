#ifndef PARK_H // include guard
#define PARK_H


#include <iostream>
#include <string>
#include "FlightModeStateManager.h"

class Park : public FlightModeStateManager {
    private:
    double speed;
    double altitude;
    bool emergency;

    public:
    Park(); //constructor
    double getState() const override;
    void setState(double s,double alt,bool e) override;
    double getTransition() const override;
    void setTransition(double s, double alt, bool e) override;
};

#endif

