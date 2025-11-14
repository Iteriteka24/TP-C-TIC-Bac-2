#include <iostream>
using namespace std;
class Vecteur2D
{
private:
    double x, y;
public:
    Vecteur2D(double x = 0, double y = 0) : x(x), y(y) {}
// Surcharge de l'opérateur +
    Vecteur2D operator+(const Vecteur2D& autre)
    {
        return Vecteur2D(x + autre.x, y + autre.y);
    }
// Surcharge de l'opérateur -
    Vecteur2D operator-(const Vecteur2D& autre)
    {
        return Vecteur2D(x - autre.x, y - autre.y);
    }
// Surcharge de l'opérateur << (fonction amie)
    friend ostream& operator<<(ostream& os, const Vecteur2D& v)
    {
        os << "(" << v.x << ", " << v.y << ")";
        return os;
    }
};
int main()
{
    Vecteur2D v1(3, 4);
    Vecteur2D v2(1, 2);
    Vecteur2D somme = v1 + v2;
    Vecteur2D difference = v1 - v2;
    cout << "v1: " << v1 << endl;
    cout << "v2: " << v2 << endl;
    cout << "Somme: " << somme << endl;
    cout << "Difference: " << difference << endl;
    return 0;
}
