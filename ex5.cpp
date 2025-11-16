#include <iostream>
using namespace std;

// Template de fonction
template <class T>
T carre(T x) {
    return x * x;
}

int main() {
    double valeur;

    cout << "Entrez un nombre de type quelconque : ";
    cin >> valeur;

    cout << "Le carre de " << valeur << " est : " << carre(valeur) << endl;

    return 0;
}

