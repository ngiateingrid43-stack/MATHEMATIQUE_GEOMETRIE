#ifndef VECTOR_H
#define VECTOR_H

#include <string>
#include <cmath>

// Declaration de la structure Point2f pour eviter les erreurs de compilation lieres aux dependances circulaires des fichiers d'en-tete(.h)
struct Point2f;

//Declaration de la structure Vector2f
struct Vector2f {
    float x;
    float y;
};

//Prototype des fonctions liees aux vecteurs

Vector2f MakeV2f(float x, float y);

Vector2f MakeV2f(const Point2f& a, const Point2f& b);

Vector2f Add(const Vector2f& a, const Vector2f& b);

Vector2f Sub(const Vector2f& a, const Vector2f& b);

Vector2f Scale(const Vector2f& v, float s);

float Dot(const Vector2f& a, const Vector2f& b);

float Length(const Vector2f& v);

Vector2f Normalize(const Vector2f& v);

Vector2f Lerp(const Vector2f& a, const Vector2f& b, float t);

float Determinant(const Vector2f& a, const Vector2f& b);

std::string ToString(const Vector2f& v);

#endif