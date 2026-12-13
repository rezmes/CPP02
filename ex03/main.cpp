#include <iostream>
#include "Point.hpp"

static void test(const char* name, Point const a, Point const b,
                 Point const c, Point const p, bool expected)
{
    bool result = bsp(a, b, c, p);
    std::cout << (result == expected ? "[OK] " : "[KO] ") << name
              << " -> " << (result ? "true" : "false") << std::endl;
}

int main(void)
{
    Point a(0.0f, 0.0f);
    Point b(10.0f, 0.0f);
    Point c(0.0f, 10.0f);

    std::cout << "---- tests ----" << std::endl;
    test("inside", a, b, c, Point(2.0f, 2.0f), true);
    test("inside, other vertex order", c, b, a, Point(2.0f, 2.0f), true);
    test("inside, decimals", a, b, c, Point(0.5f, 0.5f), true);
    test("outside", a, b, c, Point(10.0f, 10.0f), false);
    test("outside, negative", a, b, c, Point(-1.0f, 1.0f), false);
    test("on a vertex", a, b, c, Point(0.0f, 0.0f), false);
    test("on an edge", a, b, c, Point(5.0f, 0.0f), false);
    test("on the long edge", a, b, c, Point(5.0f, 5.0f), false);
    test("flat triangle", a, b, Point(20.0f, 0.0f), Point(5.0f, 0.0f), false);
    std::cout << "---------------" << std::endl;
    return 0;
}