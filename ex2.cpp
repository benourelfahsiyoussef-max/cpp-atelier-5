#include <iostream>
#include <stdexcept>
using namespace std;

class Test {
public:
    static int tableau[];

public:
    static int division(int indice, int diviseur) {
        if (indice < 0 || indice >= 10)
            throw out_of_range("Indice hors limites !");
        if (diviseur == 0)
            throw runtime_error("Division par zero !");
        return tableau[indice] / diviseur;
    }
};

// Initialisation du tableau
int Test::tableau[] = {17, 12, 15, 38, 29, 157, 89, -22, 0, 5};

int main() {
    int x, y;

    try {
        cout << "Entrez l’indice de l’entier à diviser: " << endl;
        cin >> x;

        cout << "Entrez le diviseur: " << endl;
        cin >> y;

        cout << "Le résultat de la division est: " << endl;
        cout << Test::division(x, y) << endl;
    }
    catch (const exception& e) {
        cerr << "Erreur : " << e.what() << endl;
        cerr << "Arrêt du programme." << endl;
        return 1;  // arrêt immédiat
    }

    return 0;
}

