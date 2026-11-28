#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

/*class Masina {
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
}*/



class Agentie {
private:
    const int idAgentie;
    char* numeAgentie;

public:
    // Constructor
    Agentie(int id) : idAgentie(id) {
        numeAgentie = nullptr;
    }

    // Getter
    int getIdAgentie() const {
        return idAgentie;
    }

    const char* getNumeAgentie() const {
        return numeAgentie;
    }

    // Setter
    void setNumeAgentie(const char* nume) {
        char* copie = nullptr;

        if (nume != nullptr) {
            copie = new char[strlen(nume) + 1];
            strcpy(copie, nume);
        }

        delete[] numeAgentie;
        numeAgentie = copie;
    }

    // Operator =
    Agentie& operator=(const Agentie& a) {
        if (this != &a) {
            setNumeAgentie(a.numeAgentie);
        }
        return *this;
    }

    // Constructor de copiere
    Agentie(const Agentie& a) : idAgentie(a.idAgentie) {
        numeAgentie = nullptr;
        setNumeAgentie(a.numeAgentie);
    }

    // Destructor
    ~Agentie() {
        delete[] numeAgentie;
    }
};

int main() {
    Agentie a1(101);
    Agentie a2(202);

    // Test setter
    a1.setNumeAgentie("Travel Romania");
    a2.setNumeAgentie("Holiday Tour");

    // Test getter
    cout << "Agentia 1: " << a1.getNumeAgentie() << endl;
    cout << "ID: " << a1.getIdAgentie() << endl;

    // Test operator =
    a2 = a1;

    cout << "\nDupa a2 = a1:" << endl;
    cout << "Nume: " << a2.getNumeAgentie() << endl;
    cout << "ID: " << a2.getIdAgentie() << endl;

    return 0;
}

