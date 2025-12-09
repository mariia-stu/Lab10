#ifndef TRIANGLE_BY_VERTICES_H
#define TRIANGLE_BY_VERTICES_H

#include "Triangle.h"

class TriangleByVertices : public Triangle {
private:
    double x[3], y[3];
    double a, b, c;
    void calcSides();
public:
    TriangleByVertices(double x0, double y0, double x1, double y1, double x2, double y2);
    double perimeter() const override;
    double area() const override;
    double medianLength(int vertex) const override;
    double midlineLength(int side) const override;
    double inradius() const override;
    double circumradius() const override;
};

#endif

