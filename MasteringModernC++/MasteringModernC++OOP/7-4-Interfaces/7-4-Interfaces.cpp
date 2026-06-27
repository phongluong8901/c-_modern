#include "IMovable.h"
#include "ISoundMaking.h"

#include "Car.h"
#include "Bell.h"
#include "Robot.h"

#include <iostream>
using namespace std;


// ======================== Main Program ========================
int main() {
    // Interface pointers
    IMovable* movableDevice = new Car();
    ISoundMaking* soundDevice = new Bell();

    movableDevice->move();     // Calls Car's move()
    soundDevice->makeSound();  // Calls Bell's makeSound()

    delete movableDevice;
    delete soundDevice;

    cout << "-----" << endl;

    // Robot implements both interfaces
    Robot robot;

    IMovable* movingRobot = &robot;
    ISoundMaking* soundMakingRobot = &robot;

    movingRobot->move();         // Calls Robot's move()
    soundMakingRobot->makeSound(); // Calls Robot's makeSound()

    return 0;
}



