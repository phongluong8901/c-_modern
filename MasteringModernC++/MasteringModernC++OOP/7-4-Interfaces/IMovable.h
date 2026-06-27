#pragma once
class IMovable
{
public:
    virtual void move() = 0; // Pure virtual function
    virtual ~IMovable() {}   // Virtual destructor
};

