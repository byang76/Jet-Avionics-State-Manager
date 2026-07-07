#ifndef TRANSITION_H // include guard
#define TRANSITION_H


#include <iostream>
#include <string>



class Transition {
    private: 
    double speed;
    double altitude;
    bool emergency;

    public:
    Transition();
    double getLandToTaxiTransition() const;
    void setLandToTaxiTransition(double s, double alt, bool e);
    double getTaxiToParkTransition() const;
    void setTaxiToParkTransition(double s, double alt, bool e);

};

#endif


 