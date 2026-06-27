#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. Traditional string with escape sequences
    string regular = "Line 1\nLine 2\tTabbed";
    cout << "Regular string with escapes:" << endl;
    cout << regular << endl;

    cout << "\n----------------------------\n";

    // 2. Raw string with no need for escapes
    string raw = R"(Line 1
Line 2	Tabbed)";
    cout << "Raw string (no escapes needed):" << endl;
    cout << raw << endl;

    cout << "\n----------------------------\n";

    // 3. Raw string with custom delimiter for math expression
    string mathExpr = R"EXPR((a + b) * (c + d))EXPR";
    cout << "Raw string with math expression:" << endl;
    cout << mathExpr << endl;

    cout << "\n----------------------------\n";

    // 4. Raw string representing a JSON object
    string json = R"JSON({
    "name": "Alice",
    "age": 25,
    "isStudent": false
})JSON";
    cout << "Raw string representing JSON:" << endl;
    cout << json << endl;

    cout << "\n----------------------------\n";

    return 0;
}

