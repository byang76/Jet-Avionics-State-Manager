#ifndef LAND_H // include guard
#define LAND_H


#include <iostream>
#include <string>
#include "FlightModeStateManager.h"


class Land : public FlightModeStateManager {
    private: 
    double speed;
    double altitude;
    bool emergency;

    public:
    Land();
    double getState() const override;
    void setState(double s,double alt, bool e)override;

};

#endif