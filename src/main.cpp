#include "geometry/point.h"
#include "geometry/utils.h"
#include "geometry/vector.h"

int main () {
    
    //creation de points grace a la fonction MakeP2f
    Point2f p1 = MakeP2f(1.0f, 2.0f);
    Point2f p2 = MakeP2f(4.0f, 6.0f);

    //Affichage d'un point grace a la fonction Print et ToString
    Print("\nTest de l'affichage d'un point:");
    Print("Point 1:", ToString(p1));

    //creation de vecteurs grace a la fonction MakeV2f
    Vector2f v1 = MakeV2f(3.0f, 4.0f);
    Vector2f v2 = MakeV2f(1.4f, 2.3f);
    
   
    //Affichage d'un vecteur grace a la fonction Print et ToString
    Print("\nTest de l'affichage d'un vecteur:");
    Print("Vecteur 1: ", ToString(v1));
    
    //Produit d'un vecteur par un scalaire grace a la fonction Scale
    Print("\nTest du produit d'un vecteur par un scalaire:");
    Vector2f v = Scale(v1, 0.5f);
    Print("Le vecteur initiale v1: ", ToString(v1));
    Print("Le vecteur resultant est: ", ToString(v));

    //Translation d'un point par un vecteur grace a la fonction Translate
    Print("\nTest de la translation d'un point par un vecteur:");
    Point2f p3 = Translate(p1, v1);
    Print("Point initial p1: ", ToString(p1));
    Print("Point p1 translate par le vecteur v1: ", ToString(p3));
    
    //Rotation d'un point grace a la fonction Rotate
    Print("\nTest de la rotation d'un point de 90 degre:");
    Point2f p4 = Rotate(p1, 90.0f);
    Print("Point initial p1: ", ToString(p1));
    Print("Point resultant apres rotation de 90 degre:", ToString(p4));

    //Translation d'un point par des deltas dx et dy grace a la fonction Translate
    Print("\nTest de la translation d'un point par des deltas dx et dy:");
    Point2f p5 = Translate(p1, 2.0f, 3.0f);
    Print("Point initial p1: ", ToString(p1));
    Print("Point p1 translate par dx=2.0 et dy=3.0: ", ToString(p5));

    //Produit scalaire d'un point par deux reels sx et sy grace a la fonction Scale
    Print("\nTest du produit scalaire d'un point par deux reels:");
    Point2f p6 = Scale(p1, 2.0f, 3.0f);
    Print("Point initial p1: ", ToString(p1));
    Print("Point p1 scale par sx=2.0 et sy=3.0: ", ToString(p6));

    //Produit scalaire d'un point par un vecteur grace a la fonction Scale
    Print("\nTest du produit scalaire d'un point par un vecteur:");
    Point2f p7 = Scale(p1, v1);  
    Print("Point initial p1: ", ToString(p1));
    Print("Point p1 scale par le vecteur v1: ", ToString(p7));

    //Longueur d'un vecteur grace a la fonction Length
    Print("\nTest de la longueur d'un vecteur:");
    float len = Length(v1); 
    Print("Le vecteur v1  ", ToString(v1));
    Print("Sa Longueur est de : ", len);

    //Produit scalaire de deux vecteurs grace a la fonction Dot
    Print("\nTest du produit scalaire de deux vecteurs:");
    float dot = Dot(v1, v2);
    Print("Le vecteur v1  ", ToString(v1));
    Print("Le vecteur v2  ", ToString(v2));
    Print("Le produit scalaire de v1 et v2 est : ", dot);

    //Normalisation d'un vecteur grace a la fonction Normalize
    Print("\nTest de la normalisation d'un vecteur:");
    Vector2f norm = Normalize(v1);
    Print("Le vecteur v1  ", ToString(v1));
    Print("Le vecteur normalise de v1 est : ", ToString(norm));

    //Interpolation lineaire entre deux vecteurs grace a la fonction Lerp
    Print("\nTest de l'interpolation lineaire entre deux vecteurs:");
    Vector2f v3 = Lerp(v1, v2, 0.5f);
    Print("Le vecteur v1  ", ToString(v1));
    Print("Le vecteur v2  ", ToString(v2));
    Print("Le vecteur resultant de l'interpolation lineaire entre v1 et v2 est : ", ToString(v3));

    //Determinant de deux vecteurs grace a la fonction Determinant
    Print("\nTest du determinant de deux vecteurs:");
    float det = Determinant(v1, v2);
    Print("Le vecteur v1  ", ToString(v1));
    Print("Le vecteur v2  ", ToString(v2));
    Print("Le determinant de v1 et v2 est : ", det);

    //Creation d'un vecteur a partir de deux points grace a la fonction MakeV2f
    Print("\nTest de la creation d'un vecteur a partir de deux points:");
    Vector2f v4 = MakeV2f(p1, p2);
    Print("Le point p1  ", ToString(p1));
    Print("Le point p2  ", ToString(p2));
    Print("Le vecteur resultant de p1 a p2 est : ", ToString(v4));

    //Addition de deux vecteurs grace a la fonction Add
    Print("\nTest de l'addition de deux vecteurs:");
    Vector2f sum = Add(v1, v2);
    Print("Le vecteur v1  ", ToString(v1));
    Print("Le vecteur v2  ", ToString(v2));
    Print("La somme de v1 et v2 est : ", ToString(sum));

    //Soustraction de deux vecteurs grace a la fonction Sub
    Print("\nTest de la soustraction de deux vecteurs:");
    Vector2f v5 = Sub(v1, v2);
    Print("Le vecteur v1  ", ToString(v1));
    Print("Le vecteur v2  ", ToString(v2));
    Print("La difference de v1 et v2 est : ", ToString(v5));
    

    //Fin du programme !!

    //PAR NGIATE KAMNANG INGRID


    return 0;
}