#include <iostream>
#include <string>
using namespace std;

class Personne {
    string nom;
    int age;
public:
    Personne(string n, int a) : nom(n), age(a) {}
    void afficher() const {
        cout << "Nom: " << nom << ", Age: " << age << endl;
    }
};

int main() {
    Personne* p = new Personne("Ahmed", 30);
    p->afficher();
    delete p;
    return 0;
}