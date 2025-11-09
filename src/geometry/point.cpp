#include "point.h"
#include "vector.h"
#include <cmath>
#include <string>

//Creation d'un point a l'aide de son abscisse et son ordonnee
Point2f MakeP2f(float x, float y) {

    Point2f p;
    p.x = x;
    p.y = y;
    return p;
}

//translation d'un point par des deltas dx et dy
Point2f Translate(const Point2f& p, float dx, float dy) {
    Point2f result;
    result.x = p.x + dx;
    result.y = p.y + dy;
    return result; 
}

//Translation d'un point par un vecteur
Point2f Translate(const Point2f& p, const Vector2f& v) {

    Point2f result;
    result.x = p.x + v.x;
    result.y = p.y + v.y;
    return result;
    
}

//Produit scalaire d'un point par deux reels sx et sy
Point2f Scale(const Point2f& p, float sx, float sy) {

    Point2f result;
    result.x = p.x * sx;
    result.y = p.y * sy;
    return result;
}

//Produit scalaire d'un point par un vecteur
Point2f Scale(const Point2f& p, const Vector2f& s) {
    Point2f result;
    result.x = p.x * s.x;
    result.y = p.y * s.y;
    return result;
    
}

//Rotation d'un point autour de l'origine d'un angle a (en degre)
Point2f Rotate(const Point2f& p, float a) {
    
    Point2f A;
    a = a * PI /180;
    A.x = (p.x )*cos(a) - (p.y )*sin(a);
    A.y =  (p.x )*sin(a) + (p.y )*cos(a);
    return A;


}

//Conversion d'un point en chaine de caracteres
std::string ToString(const Point2f& p) {
    return "(" + std::to_string(p.x) + ", " + std::to_string(p.y) + ")";
}
