#pragma once
#include "Vehicle.h"

class Car :
    public Vehicle
{
public:
    void startEngine() const override;

    ~Car(); // is automatically virtual because its declared in Base Class 
};

