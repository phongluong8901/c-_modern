#pragma once
#include "Appliance.h"
class Light :
    public Appliance
{
public:
    void turnOn() override;

    ~Light(); // This is virtual because of base class declaration
};

