#pragma once
class Animal
{
public:
    virtual void speak() const;
    virtual ~Animal() = default; // Always provide virtual destructor for polymorphic classes
};

