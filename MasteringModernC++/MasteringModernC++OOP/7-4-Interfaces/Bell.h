#pragma once
#include "ISoundMaking.h"
class Bell :
    public ISoundMaking
{
public:
    void makeSound() override;
};

