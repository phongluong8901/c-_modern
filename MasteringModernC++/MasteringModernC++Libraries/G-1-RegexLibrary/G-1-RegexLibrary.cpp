#include <iostream>
#include <regex>
#include <string>
using namespace std;

int main() {
    cout << "=== Regular Expressions in C++ ===\n\n";

    // 1. Checking for Exact Match with regex_match
    string username = "User_42";
    regex userPattern(R"([A-Za-z]\w+\d+)");  // starts with letter, word chars, ends with digit

    cout << "1. Exact Match Check:\n";
    if (regex_match(username, userPattern)) {
        cout << "   '" << username << "' is a valid username.\n\n";
    }
    else {
        cout << "   Invalid username!\n\n";
    }

    // 2. Searching for Pattern with regex_search
    string log = "Error at line 10, Warning at line 25, Error at line 50";
    regex numberPattern(R"(\d+)"); // matches digits

    cout << "2. Searching for numbers in log:\n";
    smatch match;
    string temp = log;
    while (regex_search(temp, match, numberPattern)) {
        cout << "   Found line number: " << match[0] << "\n";
        temp = match.suffix().str();  // move forward
    }
    cout << "\n";

    // 3. Replacing with regex_replace
    string text = "foo bar foo bar";
    regex fooPattern(R"(foo)");
    string replaced = regex_replace(text, fooPattern, "baz");
    cout << "3. Replacing text:\n";
    cout << "   Original: " << text << "\n";
    cout << "   Modified: " << replaced << "\n\n";

    // 4. Using Flags (case-insensitive)
    string sentence = "Learning C++ is FUN!";
    regex funPattern("fun", regex::icase); // case-insensitive
    cout << "4. Using regex flags:\n";
    if (regex_search(sentence, funPattern)) {
        cout << "   Found the word 'fun' (case-insensitive).\n\n";
    }

    // 5. Capturing Groups
    string record = "Product: Laptop, Price: 750, Stock: 15";
    regex recordPattern(R"(Product: (.*), Price: (\d+), Stock: (\d+))");

    cout << "5. Capturing Groups:\n";
    if (regex_search(record, match, recordPattern)) {
        cout << "   Product: " << match[1] << "\n";
        cout << "   Price: " << match[2] << "\n";
        cout << "   Stock: " << match[3] << "\n\n";
    }

    // 6. Using prefix() and suffix()
    string priceTag = "Item costs $299 only.";
    regex pricePattern(R"(\$\d+)");
    cout << "6. Prefix and Suffix:\n";
    if (regex_search(priceTag, match, pricePattern)) {
        cout << "   Match: " << match[0] << "\n";
        cout << "   Before: " << match.prefix() << "\n";
        cout << "   After: " << match.suffix() << "\n\n";
    }

    // 7. Accessing Match Length and Position
    string code = "OrderID: 98765";
    regex idPattern(R"(\d+)");
    cout << "7. Match Length and Position:\n";
    if (regex_search(code, match, idPattern)) {
        cout << "   Match: " << match[0] << "\n";
        cout << "   Position: " << match.position(0) << "\n";
        cout << "   Length: " << match.length(0) << "\n";
    }

    return 0;
}

