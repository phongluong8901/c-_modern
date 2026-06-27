#include <iostream>
using namespace std;

// Function Declaration
void greet();
int square(int num);

int main() {
	// Function Call
	int num{ 20 };

	greet();
	cout << "num = " << num << endl;

	int result = square(5);  // Function Call
	cout << "Square of 5 is: " << result << endl;
	return 0;

}

// Function Definition
void greet() {
	cout << "Hello from the greet function!" << endl;
}

int square(int num) {
	return num * num;
}

