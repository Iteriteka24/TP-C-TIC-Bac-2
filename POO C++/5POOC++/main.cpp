#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Employee
{
protected:
    string nom;
    double salaireBase;
public:
    Employee(string n, double sb) : nom(n), salaireBase(sb) {}
    virtual ~Employee() {} // Destructeur virtuel
    virtual double calcularSalaire() = 0; // Méthode pure
    virtual void afficher()
    {
        cout << "Nom: " << nom << ", Salaire: " << calcularSalaire() << endl;
    }
};
class Ingenieur : public Employee {
private:
    double primeProjet;
public:
    Ingenieur(string n, double sb, double prime): Employee(n, sb), primeProjet(prime) {}
double calcularSalaire() override
{
    return salaireBase + primeProjet;
}
};
class Commercial : public Employee
{
private:
    double commission;
public:
    Commercial(string n, double sb, double comm): Employee(n, sb), commission(comm) {}
double calcularSalaire() override
{
    return salaireBase + commission;
}
};
int main()
{
    vector<Employee*> employes;
    employes.push_back(new Ingenieur("Alice", 3000, 500));
    employes.push_back(new Commercial("Bob", 2500, 800));
    for (Employee* emp : employes)
        {
            emp->afficher();
            delete emp;
        }
    return 0;
}
