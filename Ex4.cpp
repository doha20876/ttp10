#include <iostream>
#include <string>
using namespace std;

class Contact {
    string nom, tel, email;
public:
    Contact(string n, string t, string e) : nom(n), tel(t), email(e) {}
    string getNom() const { return nom; }
    void afficher() const {
        cout << "Nom: " << nom << ", Tel: " << tel << ", Email: " << email << endl;
    }
};

void supprimerContact(Contact**& carnet, int& n, string nom) {
    int pos = -1;
    for(int i = 0; i < n; i++) {
        if(carnet[i]->getNom() == nom) { pos = i; break; }
    }
    if(pos == -1) return;
    delete carnet[pos];
    for(int i = pos; i < n - 1; i++) carnet[i] = carnet[i + 1];
    n--;
}

int main() {
    int n;
    cout << "Nombre de contacts : ";
    cin >> n;
    Contact** carnet = new Contact*[n];
    for(int i = 0; i < n; i++) {
        string nom, tel, email;
        cout << "Nom : "; cin >> nom;
        cout << "Tel : "; cin >> tel;
        cout << "Email : "; cin >> email;
        carnet[i] = new Contact(nom, tel, email);
    }
    cout << "Contacts :" << endl;
    for(int i = 0; i < n; i++) carnet[i]->afficher();

    string nomSup;
    cout << "Nom à supprimer : ";
    cin >> nomSup;
    supprimerContact(carnet, n, nomSup);

    cout << "Après suppression :" << endl;
    for(int i = 0; i < n; i++) carnet[i]->afficher();

    for(int i = 0; i < n; i++) delete carnet[i];
    delete[] carnet;
    return 0;
}

