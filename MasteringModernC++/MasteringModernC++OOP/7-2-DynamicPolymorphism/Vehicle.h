#pragma once
class Vehicle
{
public:
    virtual void startEngine() const;
    
    virtual ~Vehicle(); // Always good practice for polymorphic base class

};

