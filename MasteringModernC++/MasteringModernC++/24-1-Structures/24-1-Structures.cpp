#include <iostream>
using namespace std;

struct Person {
    string name;
    int age;
    double height;
};

int main() {
    Person p1; // Structure variable declaration
    p1.name = "John";
    p1.age = 30;
    p1.height = 5.9;

    cout << "Name: " << p1.name << ", Age: " << p1.age << ", Height: " << p1.height << endl;
    return 0;
}
