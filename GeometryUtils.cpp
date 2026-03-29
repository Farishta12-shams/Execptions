//
// Created by farishta989673 on 3/29/2026.
//

#include "GeometryUtils.h"
#include "GeometryUtils.h"
#include <stdexcept>
#include <cmath>

// Square
double area(double side) {
    if (side <= 0)
        throw std::invalid_argument("Invalid square side");
    return side * side;
}

double perimeter(double side) {
    if (side <= 0)
        throw std::invalid_argument("Invalid square side");
    return 4 * side;
}

// Rectangle
double area(double length, double width) {
    if (length <= 0 || width <= 0)
        throw std::invalid_argument("Invalid rectangle values");
    return length * width;
}

double perimeter(double length, double width) {
    if (length <= 0 || width <= 0)
        throw std::invalid_argument("Invalid rectangle values");
    return 2 * (length + width);
}

// Circle
double areaCircle(double radius) {
    if (radius <= 0)
        throw std::invalid_argument("Invalid radius");
    return M_PI * radius * radius;
}

double perimeterCircle(double radius) {
    if (radius <= 0)
        throw std::invalid_argument("Invalid radius");
    return 2 * M_PI * radius;
}