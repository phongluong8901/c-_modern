#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <type_traits>
using namespace std;

int main() {
    cout << "=== Generic Lambdas in Modern C++ ===\n\n";

    // 1. Regular lambdas vs Generic lambdas
    cout << "--- Regular lambdas (before C++14) ---\n";
    auto squareInt = [](int n) { return n * n; };
    auto squareDouble = [](double n) { return n * n; };
    cout << "Square of 5 (int): " << squareInt(5) << endl;
    cout << "Square of 2.5 (double): " << squareDouble(2.5) << endl;

    cout << "\n--- Generic lambda (C++14 and later) ---\n";
    auto square = [](auto n) { return n * n; };
    cout << "Square of 7: " << square(7) << endl;
    cout << "Square of 3.3: " << square(3.3) << endl;
    cout << "Square of string length: " << square(string("Hello").size()) << endl;

    // 2. How generic lambdas behave like templates
    cout << "\n--- Generic lambda acting like a template ---\n";
    auto echo = [](auto value) {
        cout << "Echo: " << value << endl;
        };
    echo(42);
    echo(4.56);
    echo(string("Generic Lambdas are powerful!"));

    // 3. Multiple parameters
    cout << "\n--- Multiple parameters ---\n";
    auto combine = [](auto a, auto b) {
        return a + b;
        };
    cout << "Combine integers: " << combine(10, 20) << endl;
    cout << "Combine doubles: " << combine(1.5, 2.5) << endl;
    cout << "Combine strings: " << combine(string("C++ "), string("Rocks")) << endl;

    // 4. Mixing specific and generic parameters
    cout << "\n--- Mixing generic and specific parameters ---\n";
    auto repeat = [](auto word, int times) {
        string result;
        for (int i = 0; i < times; i++) 
            result += word;
        return result;
        };
    cout << "Repeat word: " << repeat(string("Hi "), 3) << endl;

    // 5. Using with STL algorithms
    cout << "\n--- Integration with STL ---\n";
    vector<int> numbers = { 1, -5, 10, -3, 7 };
    cout << "Original numbers: ";
    for (auto n : numbers) 
        cout << n << " ";
    cout << endl;

    numbers.erase(remove_if(numbers.begin(), numbers.end(),
        [](auto x) { return x < 0; }), numbers.end());

    cout << "After removing negatives: ";
    for (auto n : numbers) 
        cout << n << " ";
    cout << endl;

    // 6. Advanced example: generic comparison
    cout << "\n--- Generic comparison lambda ---\n";
    auto compare = [](auto a, auto b) {
        if (a < b) return -1;
        if (a > b) return 1;
        return 0;
        };
    cout << "Compare(5, 10): " << compare(5, 10) << endl;
    cout << "Compare(3.5, 1.2): " << compare(3.5, 1.2) << endl;
    cout << "Compare(\"abc\", \"abc\"): " << compare(string("abc"), string("abc")) << endl;

    // 7. Constraints with C++20 concepts
    cout << "\n--- Generic lambda with constraint (C++20) ---\n";
    auto onlyNumbers = [](auto x) requires is_arithmetic_v<decltype(x)> {
        cout << "Number: " << x << endl;
        };
    onlyNumbers(100);
    onlyNumbers(2.71);
    // onlyNumbers(string("Not a number")); // Compilation error if uncommented

    cout << "\n=== End of Demonstration ===\n";
    return 0;
}


