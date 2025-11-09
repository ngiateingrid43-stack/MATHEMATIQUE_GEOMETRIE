#ifndef POINT_H
#define POINT_H

#include "vector.h"
#include <string>

//Definition de la constante PI
const float PI = 3.1415926535;

//Declaration de la structure Point2f
struct Point2f {
    float x;
    float y;
};

//Prototype des fonctions liees aux points

Point2f MakeP2f(float x, float y);

Point2f Translate(const Point2f& p, float dx, float dy);

Point2f Translate(const Point2f& p, const Vector2f& v);

Point2f Scale(const Point2f& p, float sx, float sy);

Point2f Scale(const Point2f& p, const Vector2f& s);

Point2f Rotate(const Point2f& p, float a);

std::string ToString(const Point2f& p);

#endif