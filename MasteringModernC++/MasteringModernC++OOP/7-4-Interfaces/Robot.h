#pragma once
#include "ISoundMaking.h"
#include "IMovable.h"

class Robot : public IMovable, public ISoundMaking
{
public:
    void move() override;
    
    void makeSound() override;
    
};

