#include "Appliance.h"
#include "Fan.h"
#include "Light.h"


int main() {
    // Dynamic polymorphism using base class pointers
    Appliance* device1 = new Fan();
    Appliance* device2 = new Light();

    // Dynamic dispatch: correct turnOn() function called at run time
    device1->turnOn(); // Calls Fan's turnOn()
    device2->turnOn(); // Calls Light's turnOn()

    // Proper destruction using virtual destructors
    delete device1; // Calls Fan's destructor first, then Appliance's destructor
    delete device2; // Calls Light's destructor first, then Appliance's destructor

    return 0;
}

