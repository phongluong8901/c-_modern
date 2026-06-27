#pragma once
#include "Appliance.h"
class Fan :
    public Appliance
{
public:
    void turnOn() override;

    ~Fan(); // This is virtual because of base class declaration

};

