#ifndef RIGHT_TRIANGLE_H
#define RIGHT_TRIANGLE_H

#include "TriangleBySides.h"
#include <cmath>

class RightTriangle : public TriangleBySides {
public:
    RightTriangle(double a_, double b_) : TriangleBySides(a_, b_, sqrt(a_* a_ + b_ * b_)) {}
};

#endif
