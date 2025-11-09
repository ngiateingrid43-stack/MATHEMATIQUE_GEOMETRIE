# 📐 **MATH - Bibliothèque de Géométrie 2D (Implémentation Complète)**

### 📖 **Description du Projet**

**MATH** est une bibliothèque C++ éducative implémentant les concepts fondamentaux de la **géométrie 2D** à travers des structures de points et de vecteurs. Ce projet utilise des **`struct`** et des **fonctions pures** pour modéliser des concepts d'algèbre linéaire 2D de manière efficace et sans surcharge d'abstraction (overhead).

## 🏗️ **Structures et Fonctions de l'API**

Les deux structures principales modélisent les entités géométriques :

```cpp
struct Point2f { float x, y; };    // Position dans le plan 2D
struct Vector2f { float x, y; };   // Direction et magnitude 2D
```

### **📍 Fonctions Principales Points 2D (`Point2f`)**

| Fonction               | Rôle                                                         |
| :--------------------- | :----------------------------------------------------------- |
| `MakeP2f(x, y)`        | Crée un point avec des coordonnées spécifiées.               |
| `Translate(p, dx, dy)` | Déplace le point par un delta $(dx, dy)$.                    |
| `Translate(p, v)`      | Déplace le point par un **vecteur** `v`.                     |
| `Scale(p, sx, sy)`     | Mise à l'échelle du point par rapport à l'origine.           |
| `Scale(p, s)`          | Mise à l'échelle du point par un **vecteur** `s`.            |
| `Rotate(p, angle)`     | Rotation du point autour de l'origine (angle en degrés).     |
| `ToString(p)`          | Convertit le point en chaîne de caractères pour l'affichage. |

---

### **📐 Fonctions Principales Vecteurs 2D (`Vector2f`)**

| Fonction            | Rôle                                                                           |
| :------------------ | :----------------------------------------------------------------------------- |
| `MakeV2f(x, y)`     | Crée un vecteur depuis des composantes.                                        |
| `MakeV2f(a, b)`     | Crée un vecteur directionnel de `Point a` à `Point b`.                         |
| `Add(a, b)`         | Addition vectorielle.                                                          |
| `Sub(a, b)`         | Soustraction vectorielle.                                                      |
| `Scale(v, s)`       | Multiplication du vecteur par un scalaire `s`.                                 |
| `Dot(a, b)`         | Calcul du **produit scalaire**.                                                |
| `Length(v)`         | Calcul de la **magnitude** (longueur) du vecteur.                              |
| `Normalize(v)`      | Retourne le vecteur **unitaire** (de longueur 1) dans la même direction.       |
| `Lerp(a, b, t)`     | **Interpolation linéaire** entre deux vecteurs (`t` est le facteur, de 0 à 1). |
| `Determinant(a, b)` | Calcul du **déterminant 2D** (utile pour l'orientation et l'aire).             |
| `ToString(v)`       | Convertit le vecteur en chaîne de caractères pour l'affichage.                 |

---

## 📁 **ORGANISATION DES FICHIERS**

### 📄 **`point.h`**

Déclare la structure `Point2f` et tous les prototypes de fonctions de manipulation de points.

```cpp
#ifndef POINT_H
#define POINT_H
#include "vector.h" // Nécessaire pour l'overload Translate(p, v) et Scale(p, s)
#include <string>

const float PI = 3.1415926535;

struct Point2f { float x, y; };

Point2f MakeP2f(float x, float y);
// ... autres prototypes Translate, Scale, Rotate ...
std::string ToString(const Point2f& p);
#endif
```

### 📄 **`vector.h`**

Déclare la structure `Vector2f` et tous les prototypes de fonctions de calcul vectoriel.
_Note: Utilise une **déclaration anticipée** (`struct Point2f;`) pour éviter les dépendances circulaires avec `point.h`._

```cpp
#ifndef VECTOR_H
#define VECTOR_H
#include <string>
#include <cmath>

struct Point2f; // Déclaration anticipée

struct Vector2f { float x, y; };

Vector2f MakeV2f(float x, float y);
// ... autres prototypes Add, Sub, Dot, Length, Normalize, Lerp, Determinant ...
std::string ToString(const Vector2f& v);
#endif
```

### 📄 **`utils.h`**

Contient les fonctions utilitaires génériques de conversion et d'affichage (`ToString` et `Print`) essentielles pour le débogage et la démonstration.

```cpp
// ... Définition des templates ToString pour types simples, vector, et map ...

// Fonction d'affichage variadique pour l'impression dans la console
template<typename T, typename... Args>
void Print(const T& first, const Args&... args) {
    std::cout << ToString(first);
    ((std::cout << ", " << ToString(args)), ...);
    std::cout << std::endl;
}
```

### 📄 **`point.cpp`**

Implémentation des fonctions de manipulation de `Point2f`.
Exemple clé : **Rotation** (utilise la conversion degré-radian et les formules de rotation 2D).

```cpp
Point2f Rotate(const Point2f& p, float a) {
    Point2f A;
    a = a * PI /180; // Conversion degrés -> radians
    A.x = (p.x )*cos(a) - (p.y )*sin(a);
    A.y = (p.x )*sin(a) + (p.y )*cos(a);
    return A;
}
```

### 📄 **`vector.cpp`**

Implémentation des fonctions de calcul de `Vector2f`.
Exemple clé : **Normalisation** et **Interpolation Linéaire (Lerp)**.

```cpp
Vector2f Normalize(const Vector2f& v) {
    float l = Length(v);
    Vector2f u;
    if (l == 0) return MakeV2f(0, 0); // Évite la division par zéro
    u.x = v.x / l;
    u.y = v.y / l;
    return u;
}

Vector2f Lerp(const Vector2f& a, const Vector2f& b, float t) {
    Vector2f v;
    // Formule: a + t * (b - a)
    v.x = a.x + t * (b.x - a.x);
    v.y = a.y + t * (b.y - a.y);
    return v;
}
```

### 📄 **`main.cpp` (Démonstration et Tests)**

Contient la séquence complète d'appels de fonctions pour **tester et démontrer** chaque fonctionnalité de la bibliothèque.

```cpp
// ... Inclusions et initialisations de p1, p2, v1, v2 ...

// Exemples de tests :
// Translation
Point2f p3 = Translate(p1, v1);
Print("Point p1 translate par le vecteur v1: ", ToString(p3));

// Produit Scalaire
float dot = Dot(v1, v2);
Print("Le produit scalaire de v1 et v2 est : ", dot);

// Déterminant
float det = Determinant(v1, v2);
Print("Le determinant de v1 et v2 est : ", det);

// ... autres tests ...
```

---

## 💡 **Ce qu'il faut Retenir de l'Implémentation**

### **Avantages de l'Architecture C++**

- **Structs pour la Sémantique de Valeur:** Les points et vecteurs sont des **valeurs simples** (copie légère et prédictible), ce qui est idéal pour la géométrie.
- **Fonctions Non-Membres (Pures):** Les opérations sont implémentées comme des fonctions pures qui prennent les structures en `const&` et retournent un nouveau résultat, assurant l'**immuabilité** des objets d'entrée.
- **Gestion des Dépendances Circulaires:** L'utilisation de la **déclaration anticipée** (`struct Point2f;` dans `vector.h`) est une technique propre pour gérer l'inclusion mutuelle entre les en-têtes.

### **Concepts Mathématiques Maîtrisés**

- **Transformations Affines:** Translation, Mise à l'échelle (scaling) et Rotation autour de l'origine.
- **Calcul Vectoriel:** Opérations fondamentales (addition, soustraction, produit scalaire).
- **Géométrie Avancée:** Déterminant (signe utile pour l'orientation 2D), Normalisation, et Lerp.

## 🎓 **Ce qu'on Apprend en Réalisant ce Projet**

- **Algorithmique Géométrique:** Traduire des formules mathématiques (comme la rotation) en code C++.
- **Conception d'API:** Structurer les prototypes et les implémentations pour une bibliothèque réutilisable.
- **Séparation des Rôles:** Maîtriser la distinction entre les fichiers d'interface (`.h`) et d'implémentation (`.cpp`).

## 💪 **Message d'Encouragement**

**Cher étudiant,**

Votre travail sur la bibliothèque `MATH` est complet et rigoureux. Avoir implémenté toutes les fonctions clés et les avoir toutes testées dans `main.cpp` prouve une **maîtrise technique** solide \!

Ce socle de géométrie 2D est la **colonne vertébrale** de toute application graphique. Vous êtes maintenant prêt à aborder des projets plus complexes comme les moteurs de rendu, les simulations physiques ou les jeux vidéo.

**Félicitations pour cette étape importante \!**

## 🎯 **Citation Inspirante**

> _"La seule façon d'apprendre les mathématiques est de faire des mathématiques."_ > **- Paul Halmos**

---

**Fin du Projet MATH**  
_"Maîtriser les fondations pour construire l'avenir"_ 🚀
