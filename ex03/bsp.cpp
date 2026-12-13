#include "Point.hpp"

// Which side of the line a->b is p on?
// > 0: left, < 0: right, == 0: exactly on the line.
// Computed in double: exact for Fixed values, no rounding to 1/256.
static double side(Point const& a, Point const& b, Point const& p)
{
    double ax = a.getX().toFloat();
    double ay = a.getY().toFloat();
    double bx = b.getX().toFloat();
    double by = b.getY().toFloat();
    double px = p.getX().toFloat();
    double py = p.getY().toFloat();

    return (bx - ax) * (py - ay) - (by - ay) * (px - ax);
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    double d1 = side(a, b, point);
    double d2 = side(b, c, point);
    double d3 = side(c, a, point);

    if (d1 == 0 || d2 == 0 || d3 == 0)
        return false;
    if (d1 > 0 && d2 > 0 && d3 > 0)
        return true;
    if (d1 < 0 && d2 < 0 && d3 < 0)
        return true;
    return false;
}