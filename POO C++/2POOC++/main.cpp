#include <iostream>
#include <string>
using namespace std;
class CompteBancaire {
private:
    string numeroCompte;
    string titulaire;
    double solde;
public:
    CompteBancaire(string num, string tit, double sld = 0.0): numeroCompte(num), titulaire(tit), solde(sld) {}
void deposer(double montant) {
    if (montant > 0) {
        solde += montant;
        cout << "Depot de " << montant << " effectue." << endl;
            }
        }
void retirer(double montant) {
    if (montant > 0 && montant <= solde) {
        solde -= montant;
        cout << "Retrait de " << montant << " effectue." << endl;
        }
    else
        {
        cout << "Solde insuffisant ou montant invalide." << endl;
        }
    }
void afficher() {
    cout << "Compte: " << numeroCompte << endl;
    cout << "Titulaire: " << titulaire << endl;
    cout << "Solde: " << solde << " Fbu" << endl;
    }
};
int main() {
CompteBancaire compte("123456", "ITERITEKA Noel Neri", 1000.0);
compte.afficher();
compte.deposer(500.0);
compte.retirer(200.0);
compte.afficher();
return 0;
}
