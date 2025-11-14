#include <iostream>
#include <string>
using namespace std;
class Livre
{
private:
    string titre;
    string auteur;
    double prix;
public:
// Constructeur par défaut
    Livre() : titre("Inconnu"), auteur("Inconnu"), prix(0.0) {}
// Constructeur paramétré
    Livre(string t, string a, double p) : titre(t), auteur(a), prix(p) {}
// Constructeur de copie
    Livre(const Livre& autre): titre(autre.titre), auteur(autre.auteur), prix(autre.prix)
    {
        cout << "Constructeur de copie appelee" << endl;
    }
// Destructeur
    ~Livre()
    {
        cout << "Destruction de: " << titre << endl;
    }
    void afficher()
    {
        cout << "Titre: " << titre << ", Auteur: " << auteur<< ", Prix: " << prix << " €" << endl;
    }
};
int main()
{
// Test du constructeur par défaut
    Livre livre1;
    livre1.afficher();
// Test du constructeur paramétré
    Livre livre2("1984", "George Orwell", 15.50);
    livre2.afficher();
// Test du constructeur de copie
    Livre livre3 = livre2;
    livre3.afficher();
    return 0;
}
