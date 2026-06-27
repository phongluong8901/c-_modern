#pragma once
class Appliance
{
public:
    virtual void turnOn() = 0; // Pure virtual function

    virtual ~Appliance();
};

