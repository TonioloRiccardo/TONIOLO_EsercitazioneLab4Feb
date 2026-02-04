#include <algorithm>
#include <iostream>
#include <vector>


void stampa_vettore(std::vector<int> v) {
    for (int i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    // --------------------------------------------------------------------
    // Esercizio 1

    std::vector<int> v = {15, -3, 22, -8, 7, 0, 14, -1, 9, 30};

    auto nega = std::find_if(v.begin(), v.end(), [](int x) {
        if (x < 0)
            return true;
        return false;
    });

    std::cout << "Numero negativo: " << *nega << std::endl;

    std::remove_if(v.begin(), v.end(), [](int x) {
        if (x < 0)
            return true;
        return false;
    });

    stampa_vettore(v);


    // --------------------------------------------------------------------
    // Esercizio 2

    return 0;
}