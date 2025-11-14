#include <iostream>
#include <cmath>
using namespace std;
class Forme
{
    public:
        virtual double aire() = 0; // Méthode pure = classe abstraite
        virtual ~Forme() {} // Destructeur virtuel
};
class Cercle : public Forme
{
    private:
        double rayon;
    public:
        Cercle(double r) : rayon(r) {}
        double aire() override
        {
            return M_PI * rayon * rayon;
        }
};
class Rectangle : public Forme
{
    private:
        double largeur, hauteur;
    public:
        Rectangle(double l, double h) : largeur(l), hauteur(h) {}
        double aire() override
        {
            return largeur * hauteur;
        }
};
int main()
{
    Forme* formes[2];
    formes[0] = new Cercle(5.0);
    formes[1] = new Rectangle(4.0, 6.0);
    for (int i = 0; i < 2; i++)
        {
            cout << "Aire de la forme " << i+1 << ": " << formes[i]->aire() << endl;
            delete formes[i];
        }
    return 0;
}
