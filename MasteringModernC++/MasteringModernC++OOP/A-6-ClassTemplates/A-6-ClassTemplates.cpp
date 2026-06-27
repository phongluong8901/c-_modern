#include "storage.h"
#include "mathops.h"
#include "showtype.h"
#include "pair.h"

// ======================================================
// MAIN FUNCTION
// ======================================================
int main() {
    cout << "=== Basic Class Template ===" << endl;
    Storage<int> s1(42);
    s1.show();

    Storage<double> s2(3.14);
    s2.show();

    cout << "\n=== Member Functions Outside Class ===" << endl;
    MathOps<int> m1(10, 4);
    m1.display();

    MathOps<double> m2(5.5, 2.2);
    m2.display();

    cout << "\n=== Full Specialization ===" << endl;
    ShowType<int> g1;
    g1.display(100);

    ShowType<string> g2;
    g2.display("Hello Templates!");

    cout << "\n=== Partial Specialization ===" << endl;
    Pair<int, double> p1(7, 3.5);
    p1.display();

    Pair<int, string> p2(10, "C++");
    p2.display();

    return 0;
}
