#include "models.h"

int main() {
    // 1ci main
    Fraction f1(4, 8);
    Fraction f2(2, 4);
    Fraction res = f1.Add(f2);
    cout << "4/8 + 2/4 = "; res.Print();

    // 2ci main
    Point p(5, 10);
    p.print();

    // 3cu main
    Counter c(0, 5);
    c.increment();
    cout << "Counter: " << c.getCurrent() << endl;

    return 0;
}