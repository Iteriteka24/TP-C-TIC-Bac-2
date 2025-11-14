#include <iostream>
#include <string>
using namespace std;
template<typename T>
class Boite
{
private:
    T contenu;
public:
    Boite(const T& c) : contenu(c) {}
    void afficher()
    {
        cout << "Contenu de la boite: " << contenu << endl;
    }
    T getContenu() { return contenu; }
    void setContenu(const T& c) { contenu = c; }
};
int main()
{
    Boite<int> boiteInt(42);
    Boite<string> boiteString("Hello World");
    Boite<double> boiteDouble(3.14159);
    boiteInt.afficher();
    boiteString.afficher();
    boiteDouble.afficher();
    return 0;
}
