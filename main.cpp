#include <algorithm>
#include <iostream>
#include <vector>

void Esercizio1();
void Esercizio2();
void Esercizio3();

void stampa_vettore(std::vector<int> v) {
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    // --------------------------------------------------------------------
    // Esercizio 1

    std::cout << "Esercizio 1: " << std::endl;
    Esercizio1();

    // --------------------------------------------------------------------
    // Esercizio 2

    std::cout << std::endl << "Esercizio 2: " << std::endl;
    Esercizio2();

    // --------------------------------------------------------------------
    // Esercizio 3

    std::cout << std::endl << "Esercizio 3: " << std::endl;
    Esercizio3();

    return 0;
}

void Esercizio1() {
    std::vector<int> v = {15, -3, 22, -8, 7, 0, 14, -1, 9, 30};

    auto nega = std::find_if(v.begin(), v.end(), [](int x) {
        if (x < 0)
            return true;
        return false;
    });

    std::cout << "Numero negativo: " << *nega << std::endl;


    v.erase(
        std::remove_if(v.begin(), v.end(), [](int x) {
            if (x < 0)
                return true;
            return false;
        }),
    v.end()
    );


    stampa_vettore(v);
}

void Esercizio2() {
    std::vector<int> v = {5, 18, 21, 40, 7, 9, 60, 11, 3, 100, 8, 2};

    auto val = std::find_if(v.begin(), v.end(), [](int x) {
        if (x > 50)
            return true;
        return false;
    });

    std::cout << "Numero maggiore di 50: " << *val << std::endl;

    v.erase(
        std::remove_if(v.begin(), v.end(), [](int x) {
            if (x % 2 == 1)
                return true;
            return false;
        }),
    v.end()
    );

    stampa_vettore(v);
}

void Esercizio3() {
    std::vector<int> v = {-5, -10, 20, 25, -30, 40, 0, -1, 60, 7};

    bool allPos = std::all_of(v.begin(), v.end(), [](int x) {
        if (x > 0)
            return true;
        return false;
    });

    if (allPos)
        std::cout << "Non ci sono numeri negativi" << std::endl;
    else
        std::cout << "Ci sono numeri negativi" << std::endl;

    auto val = std::find_if(v.begin(), v.end(), [](int x) {
        if (x > 30)
            return true;
        return false;
    });

    std::cout << "Numero maggiore di 30: " << *val << std::endl;

    v.erase(
        std::remove_if(v.begin(), v.end(), [](int x) {
            if (x < 0)
                return true;
            return false;
        }),
    v.end()
    );

    std::sort(v.begin(), v.end());
    std::reverse(v.begin(), v.end());

    stampa_vettore(v);
}