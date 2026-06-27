#pragma once
#include "IMovable.h"
class Car :
    public IMovable
{
public:
    void move() override;
};

