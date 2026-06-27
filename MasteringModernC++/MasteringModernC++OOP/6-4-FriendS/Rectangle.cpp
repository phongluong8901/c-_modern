#include "Rectangle.h"
#include "Circle.h"


double operator*(const Rectangle& r, const Circle& c) {
    // Just a made-up example: combine area values
    return (r.width * r.height) + calculateArea(c);
}
