#pragma once
#include "Vehicle.h"
class Motorcycle :
    public Vehicle
{
public:
    void startEngine() const override;

    ~Motorcycle(); // is automatically virtual because its declared in Base Class 
};

