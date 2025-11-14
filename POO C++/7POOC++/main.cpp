#include <iostream>
#include <string>
using namespace std;
class Voiture
{
private:
    string marque;
    string modele;
    static int compteur; // Attribut statique
public:
    Voiture(string m, string mod) : marque(m), modele(mod)
    {
        compteur++; // Incrémente à chaque création
    }
// Méthode statique
    static void afficherCompteur()
    {
        cout << "Nombre de voitures crees: " << compteur << endl;
    }
};
// Initialisation du membre statique
int Voiture::compteur = 0;
int main()
{
    Voiture::afficherCompteur(); // 0
    Voiture v1("Renault", "Clio");
    Voiture v2("Peugeot", "208");
    Voiture::afficherCompteur(); // 2
    return 0;
}
