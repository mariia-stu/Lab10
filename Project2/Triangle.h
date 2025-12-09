#ifndef TRIANGLE_H
#define TRIANGLE_H

class Triangle {
public:
    virtual double perimeter() const = 0;
    virtual double area() const = 0;
    virtual double medianLength(int vertex) const = 0;
    virtual double midlineLength(int side) const = 0;
    virtual double inradius() const = 0;
    virtual double circumradius() const = 0;
    virtual ~Triangle() {}
};

#endif

