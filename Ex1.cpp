#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Taille du tableau : ";
    cin >> n;
    int* tab = new int[n];
    for(int i = 0; i < n; i++) {
        cout << "Entier " << i + 1 << " : ";
        cin >> tab[i];
    }
    cout << "Valeurs saisies : ";
    for(int i = 0; i < n; i++) cout << tab[i] << " ";
    delete[] tab;
    return 0;
}
