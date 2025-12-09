#ifndef TRIANGLE_BY_SIDES_H
#define TRIANGLE_BY_SIDES_H

#include "Triangle.h"

class TriangleBySides : public Triangle {
protected:
    double a, b, c;
public:
    TriangleBySides(double a_, double b_, double c_);
    double perimeter() const override;
    double area() const override;
    double medianLength(int vertex) const override;
    double midlineLength(int side) const override;
    double inradius() const override;
    double circumradius() const override;
};

#endif

