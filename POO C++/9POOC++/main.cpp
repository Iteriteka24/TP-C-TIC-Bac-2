#include <iostream>
#include <string>
using namespace std;
class Musicien
{
protected:
    string nom;
    string instrument;
public:
    Musicien(string n, string inst) : nom(n), instrument(inst) {}
    void afficherMusicien()
    {
        cout << "Musicien: " << nom << ", Instrument: " << instrument << endl;
    }
};
class Chanteur
{
protected:
    string nom;
    string tessiture;
public:
    Chanteur(string n, string tess) : nom(n), tessiture(tess) {}
    void afficherChanteur()
    {
        cout << "Chanteur: " << nom << ", Tessiture: " << tessiture << endl;
    }
};
class Artiste : public Musicien, public Chanteur
{
public:
    Artiste(string n, string inst, string tess): Musicien(n, inst), Chanteur(n, tess) {}
    void afficher()
    {
// Utilisation explicite pour résoudre l'ambiguïté
        cout << "Artiste complet:" << endl;
        Musicien::afficherMusicien();
        Chanteur::afficherChanteur();
    }
};
int main()
{
    Artiste artiste("Lara", "Piano", "Soprano");
    artiste.afficher();
    return 0;
}
