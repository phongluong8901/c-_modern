#pragma once
class ISoundMaking
{
public:
    virtual void makeSound() = 0; // Pure virtual function
    virtual ~ISoundMaking() {}    // Virtual destructor
};

