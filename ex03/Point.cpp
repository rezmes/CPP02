#include "Point.hpp"

Point::Point() : _x(0), _y(0)
{
}

Point::Point(const float x, const float y) : _x(x), _y(y)
{
}

Point::Point(const Point& other) : _x(other._x), _y(other._y)
{
}

// _x and _y are const: they can only be set at construction.
// Assignment cannot change them, so it does nothing.
Point& Point::operator=(const Point& other)
{
    (void)other;
    return *this;
}

Point::~Point()
{
}

Fixed const& Point::getX(void) const
{
    return _x;
}

Fixed const& Point::getY(void) const
{
    return _y;
}