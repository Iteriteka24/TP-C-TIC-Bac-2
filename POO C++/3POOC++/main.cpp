#include <iostream>
#include <string>
using namespace std;
class Personne
{
protected:
    string nom;
    int age;
public:
    Personne(string n, int a) : nom(n), age(a) {}
virtual void afficher()
{
    cout << "Nom: " << nom << ", Age: " << age << " ans" << endl;
}
};
class Etudiant : public Personne {
private:
    string niveauEtude;
public:
    Etudiant(string n, int a, string niveau): Personne(n, a), niveauEtude(niveau) {}
void afficher() override
{
    cout << "Nom: " << nom << ", Age: " << age << " ans, Niveau: " << niveauEtude <<
    endl;
}
};
int main()
{
    Personne personne("Marie", 30);
    Etudiant etudiant("Pierre", 20, "Licence");
    personne.afficher();
    etudiant.afficher();
    return 0;
}
