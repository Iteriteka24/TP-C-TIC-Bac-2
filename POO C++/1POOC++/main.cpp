#include<iostream>
using namespace std;
class Rectangle
{
private:
    int longueur;
    int largeur;
public:
    Rectangle(int L,int l):longueur(L),largeur(l){}
    int surface()
    {
        return longueur*largeur;
    }
};
int main()
{
    Rectangle rect1(2,4);
    Rectangle rect2(5,3);
    cout<<" Surface du rectangle 1 :"<<rect1.surface()<<" m^2"<<endl;
    cout<<" Surface du rectangle 2 :"<<rect2.surface()<<" m^2"<<endl;
    return 0;
}
