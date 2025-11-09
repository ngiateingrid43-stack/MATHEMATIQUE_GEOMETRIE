#include "vector.h"
#include "point.h"
#include <string>
#include <cmath>

//Creation d'un vecteur a l'aide de son abscisse et son ordonnee
Vector2f MakeV2f(float x, float y) {

    Vector2f v;
    v.x = x;
    v.y = y;
    return v;
}

//Creation d'un vecteur a partir de deux points
Vector2f MakeV2f(const Point2f& a, const Point2f& b) {

    Vector2f v;
    v.x = b.x - a.x;
    v.y = b.y - a.y;
    return v;
}

//Addition de deux vecteurs
Vector2f Add(const Vector2f& a, const Vector2f& b) {

    Vector2f v;
    v.x = a.x + b.x;
    v.y = a.y + b.y;
    return v;
}

//Soustraction de deux vecteurs
Vector2f Sub(const Vector2f& a, const Vector2f& b) {

    Vector2f v;
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    return v;
}

//Produit scalaire d'un vecteur par un scalaire
Vector2f Scale(const Vector2f& v, float s) {

    Vector2f res;
    res.x = v.x * s;
    res.y = v.y * s;
    return res;
}

//Produit scalaire d'un point par un vecteur
float Dot(const Vector2f& a, const Vector2f& b) {

    float d;
    d = a.x * b.x + a.y * b.y;
    return d;

}

//Longueur d'un vecteur
float Length(const Vector2f& v) {

    float l;
    l = std::sqrt(v.x * v.x + v.y * v.y);
    return l;

}

//Normalisation d'un vecteur
Vector2f Normalize(const Vector2f& v) {

    float l = Length(v);
    Vector2f u;

    if (l == 0){
        u.x = 0;
        u.y = 0;
        return v;
    }

    u.x = v.x / l;
    u.y = v.y / l;
    return u;

}

//Interpolation lineaire entre deux vecteurs
Vector2f Lerp(const Vector2f& a, const Vector2f& b, float t) {

    Vector2f v;
    v.x = a.x + t * (b.x - a.x);
    v.y = a.y + t * (b.y - a.y);
    return v;

}

//Determinant de deux vecteurs
float Determinant(const Vector2f& a, const Vector2f& b) {

    float det;
    det = a.x * b.y - a.y * b.x;
    return det;

}

//Conversion d'un vecteur en chaine de caracteres
std::string ToString(const Vector2f& v) {
    return "(" + std::to_string(v.x) + ", " + std::to_string(v.y) + ")";
}