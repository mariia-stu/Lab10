#include "TriangleBySides.h"
#include <cmath>

TriangleBySides::TriangleBySides(double a_, double b_, double c_) : a(a_), b(b_), c(c_) {}

double TriangleBySides::perimeter() const { return a + b + c; }
double TriangleBySides::area() const {
    double s = perimeter() / 2.0;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

double TriangleBySides::medianLength(int vertex) const {
    switch (vertex) {
    case 1: return 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
    case 2: return 0.5 * sqrt(2 * a * a + 2 * c * c - b * b);
    case 3: return 0.5 * sqrt(2 * a * a + 2 * b * b - c * c);
    default: return 0;
    }
}

double TriangleBySides::midlineLength(int side) const {
    switch (side) {
    case 1: return 0.5 * a;
    case 2: return 0.5 * b;
    case 3: return 0.5 * c;
    default: return 0;
    }
}

double TriangleBySides::inradius() const { return area() / (perimeter() / 2); }
double TriangleBySides::circumradius() const { return (a * b * c) / (4 * area()); }
