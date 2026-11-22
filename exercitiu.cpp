#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

class Masina {
private:
    const int idMasina;
    char* marca;

public:
    // Constructor
    Masina(int id) : idMasina(id) {
        marca = nullptr;
    }

    // Getter
    int getIdMasina() const {
        return idMasina;
    }

    // Setter
    void setMarca(const char* m) {
        char* copie = nullptr;

        if (m != nullptr) {
            copie = new char[strlen(m) + 1];
            strcpy(copie, m);
        }

        delete[] marca;
        marca = copie;
    }

    // Operator ()
    void operator()(const char* marcaNoua) {
        setMarca(marcaNoua);
    }

    // Destructor
    ~Masina() {
        delete[] marca;
    }
};

int main() {
    Masina m1(101);

    // Test setter
    m1.setMarca("Audi");

    // Test getter
    cout << "ID masina: " << m1.getIdMasina() << endl;

    // Test operator ()
    m1("BMW");

    return 0;
}
