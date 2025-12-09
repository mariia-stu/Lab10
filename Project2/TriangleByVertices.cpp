#include "TriangleByVertices.h"
#include <cmath>

TriangleByVertices::TriangleByVertices(double x0, double y0, double x1, double y1, double x2, double y2) {
    x[0] = x0; y[0] = y0;
    x[1] = x1; y[1] = y1;
    x[2] = x2; y[2] = y2;
    calcSides();
}

void TriangleByVertices::calcSides() {
    a = sqrt(pow(x[1] - x[0], 2) + pow(y[1] - y[0], 2));
    b = sqrt(pow(x[2] - x[1], 2) + pow(y[2] - y[1], 2));
    c = sqrt(pow(x[0] - x[2], 2) + pow(y[0] - y[2], 2));
}

double TriangleByVertices::perimeter() const { return a + b + c; }
double TriangleByVertices::area() const {
    double s = perimeter() / 2.0;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

double TriangleByVertices::medianLength(int vertex) const {
    switch (vertex) {
    case 1: return 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
    case 2: return 0.5 * sqrt(2 * a * a + 2 * c * c - b * b);
    case 3: return 0.5 * sqrt(2 * a * a + 2 * b * b - c * c);
    default: return 0;
    }
}

double TriangleByVertices::midlineLength(int side) const {
    switch (side) {
    case 1: return 0.5 * a;
    case 2: return 0.5 * b;
    case 3: return 0.5 * c;
    default: return 0;
    }
}

double TriangleByVertices::inradius() const { return area() / (perimeter() / 2); }
double TriangleByVertices::circumradius() const { return (a * b * c) / (4 * area()); }
