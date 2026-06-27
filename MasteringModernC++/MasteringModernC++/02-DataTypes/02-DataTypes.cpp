#include <iostream>
#include <limits>
#include <iomanip>

int main() {
    std::cout << "===== INTEGER TYPES =====\n\n";

    // short
    short s = -30000;
    unsigned short us = 50000;
    std::cout << "short:\n";
    std::cout << "  Value: " << s << "\n";
    std::cout << "  Size: " << sizeof(s) << " bytes\n";
    std::cout << "  Range: " << std::numeric_limits<short>::min() << " to "
        << std::numeric_limits<short>::max() << "\n\n";

    std::cout << "unsigned short:\n";
    std::cout << "  Value: " << us << "\n";
    std::cout << "  Size: " << sizeof(us) << " bytes\n";
    std::cout << "  Range: 0 to " << std::numeric_limits<unsigned short>::max() << "\n\n";


    // int
    int a = -100;
    unsigned int ua = 100;
    std::cout << "int:\n";
    std::cout << "  Value: " << a << "\n";
    std::cout << "  Size: " << sizeof(a) << " bytes\n";
    std::cout << "  Range: " << std::numeric_limits<int>::min() << " to "
        << std::numeric_limits<int>::max() << "\n\n";

    std::cout << "unsigned int:\n";
    std::cout << "  Value: " << ua << "\n";
    std::cout << "  Size: " << sizeof(ua) << " bytes\n";
    std::cout << "  Range: 0 to " << std::numeric_limits<unsigned int>::max() << "\n\n";


    // long
    long l = -1000000L;
    unsigned long ul = 1000000UL;
    std::cout << "long:\n";
    std::cout << "  Value: " << l << "\n";
    std::cout << "  Size: " << sizeof(l) << " bytes\n";
    std::cout << "  Range: " << std::numeric_limits<long>::min() << " to "
        << std::numeric_limits<long>::max() << "\n\n";

    std::cout << "unsigned long:\n";
    std::cout << "  Value: " << ul << "\n";
    std::cout << "  Size: " << sizeof(ul) << " bytes\n";
    std::cout << "  Range: 0 to " << std::numeric_limits<unsigned long>::max() << "\n\n";

    // long long
    long long ll = -9223372036854775807LL;
    unsigned long long ull = 9223372036854775807ULL;
    std::cout << "long long:\n";
    std::cout << "  Value: " << ll << "\n";
    std::cout << "  Size: " << sizeof(ll) << " bytes\n";
    std::cout << "  Range: " << std::numeric_limits<long long>::min() << " to "
        << std::numeric_limits<long long>::max() << "\n\n";

    std::cout << "unsigned long long:\n";
    std::cout << "  Value: " << ull << "\n";
    std::cout << "  Size: " << sizeof(ull) << " bytes\n";
    std::cout << "  Range: 0 to " << std::numeric_limits<unsigned long long>::max() << "\n\n";

    std::cout << "===== CHARACTER TYPE =====\n\n";

    // char
    char c = 'A';
    unsigned char uc = 200;
    std::cout << "char:\n";
    std::cout << "  Value: '" << c << "' (ASCII " << static_cast<int>(c) << ")\n";
    std::cout << "  Size: " << sizeof(c) << " byte\n";
    std::cout << "  Range: " << static_cast<int>(std::numeric_limits<char>::min()) << " to "
        << static_cast<int>(std::numeric_limits<char>::max()) << "\n\n";

    std::cout << "unsigned char:\n";
    std::cout << "  Value: " << static_cast<int>(uc) << "\n";
    std::cout << "  Size: " << sizeof(uc) << " byte\n";
    std::cout << "  Range: 0 to " << static_cast<int>(std::numeric_limits<unsigned char>::max()) << "\n\n";

    std::cout << "===== BOOLEAN TYPE =====\n\n";

    // bool
    bool b1 = true;
    bool b2 = false;
    std::cout << "bool:\n";
    std::cout << "  Value 1: " << std::boolalpha << b1 << "\n";
    std::cout << "  Value 2: " << b2 << "\n";
    std::cout << "  Size: " << sizeof(bool) << " byte\n";
    std::cout << "  Range: false (0) to true (1)\n\n";

    std::cout << "===== FLOATING-POINT TYPES =====\n\n";

    // float
    float f = 3.14159f;
    std::cout << "float:\n";
    std::cout << "  Value: " << f << "\n";
    std::cout << "  Size: " << sizeof(f) << " bytes\n";
    std::cout << "  Range: " << std::numeric_limits<float>::min() << " to "
        << std::numeric_limits<float>::max() << "\n";
    std::cout << "  Precision: ~6 decimal places\n\n";

    // double
    double d = 2.718281828459;
    std::cout << std::setprecision(15);
    std::cout << "double:\n";
    std::cout << "  Value: " << d << "\n";
    std::cout << "  Size: " << sizeof(d) << " bytes\n";
    std::cout << std::setprecision(6);
    std::cout << "  Range: " << std::numeric_limits<double>::min() << " to "
        << std::numeric_limits<double>::max() << "\n";
    std::cout << "  Precision: ~15-16 decimal places\n\n";

    // long double
    long double ld = 1.61803398878374757687L;
    std::cout << std::setprecision(20);
    std::cout << "long double:\n";
    std::cout << "  Value: " << ld << "\n";
    std::cout << "  Size: " << sizeof(ld) << " bytes\n";
    std::cout << std::setprecision(6);
    std::cout << "  Range: " << std::numeric_limits<long double>::min() << " to "
        << std::numeric_limits<long double>::max() << "\n";
    std::cout << "  Precision: ~19-20 decimal places (depending on system)\n\n";

    std::cout << "===== VOID TYPE =====\n\n";

    std::cout << "void:\n";
    std::cout << "  Represents no value or return type.\n";
    std::cout << "  Example: void myFunction(int a, int b);\n";

    return 0;
}
