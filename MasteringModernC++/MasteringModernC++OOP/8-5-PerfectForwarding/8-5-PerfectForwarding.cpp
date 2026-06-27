#include <iostream>
#include <utility>
#include <string>
using namespace std;

void processString(const string& s) {
    cout << "Lvalue reference called with: " << s << endl;
}

void processString(string&& s) {
    cout << "Rvalue reference called with: " << s << endl;
}

void forwardString(const string& s) {
    cout << "[forwardString: lvalue overload] Passing along..." << endl;
    processString(s); // stays as lvalue
}

void forwardString(string&& s) {
    cout << "[forwardString: rvalue overload] Passing along..." << endl;
    processString(move(s)); // forces move
}

int main() {
    string name = "Alice";
    forwardString(name);        // lvalue case
    forwardString("Bob");       // rvalue case
}


