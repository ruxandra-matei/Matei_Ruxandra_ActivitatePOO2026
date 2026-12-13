#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <fstream>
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



/*class Agentie {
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
}*/



/*class Vapor {
private:
    const int idVapor;
    char* numeVapor;
    int nrPasageri;

public:
    // Constructor
    Vapor(int id) : idVapor(id) {
        numeVapor = nullptr;
        nrPasageri = 0;
    }

    // Getter pentru ID
    int getIdVapor() const {
        return idVapor;
    }

    // Getter pentru nume
    const char* getNumeVapor() const {
        return numeVapor;
    }

    // Getter pentru pasageri
    int getNrPasageri() const {
        return nrPasageri;
    }

    // Setter pentru nume
    void setNumeVapor(const char* nume) {
        char* copie = nullptr;

        if (nume != nullptr) {
            int lungime = strlen(nume) + 1;
            copie = new char[lungime];
            memcpy(copie, nume, lungime);
        }

        delete[] numeVapor;
        numeVapor = copie;
    }

    // Setter pentru pasageri
    void setNrPasageri(int nr) {
        if (nr >= 0) {
            nrPasageri = nr;
        }
    }

    // Operator ++
    Vapor& operator++() {
        nrPasageri++;
        return *this;
    }

    // Constructor de copiere
    Vapor(const Vapor& v) : idVapor(v.idVapor) {
        numeVapor = nullptr;
        nrPasageri = v.nrPasageri;
        setNumeVapor(v.numeVapor);
    }

    // Destructor
    ~Vapor() {
        delete[] numeVapor;
    }
};

int main() {
    Vapor v1(101);

    // Test setter
    v1.setNumeVapor("Titanic");
    v1.setNrPasageri(200);

    // Test getter
    cout << "ID: " << v1.getIdVapor() << endl;
    cout << "Nume: " << v1.getNumeVapor() << endl;
    cout << "Pasageri: " << v1.getNrPasageri() << endl;

    // Test operator ++
    ++v1;

    cout << "\nDupa operator ++:" << endl;
    cout << "Pasageri: " << v1.getNrPasageri() << endl;

    return 0;
}
*/

/*

class Actiune {
private:
    const int idActiune;
    char* numeCompanie;
    float pretActiune;

public:
    // Constructor
    Actiune(int id) : idActiune(id) {
        numeCompanie = nullptr;
        pretActiune = 0;
    }

    // Getter
    int getIdActiune() const {
        return idActiune;
    }

    const char* getNumeCompanie() const {
        return numeCompanie;
    }

    float getPretActiune() const {
        return pretActiune;
    }

    // Setter
    void setNumeCompanie(const char* nume) {
        char* copie = nullptr;

        if (nume != nullptr) {
            copie = new char[strlen(nume) + 1];
            strcpy(copie, nume);
        }

        delete[] numeCompanie;
        numeCompanie = copie;
    }

    void setPretActiune(float pret) {
        if (pret >= 0) {
            pretActiune = pret;
        }
    }

    // Constructor de copiere
    Actiune(const Actiune& a) : idActiune(a.idActiune) {
        numeCompanie = nullptr;
        pretActiune = a.pretActiune;
        setNumeCompanie(a.numeCompanie);
    }

    // Operator de inserare <<
    friend ostream& operator<<(ostream& out, const Actiune& a) {
        out << "ID: " << a.idActiune << endl;
        out << "Companie: "
            << (a.numeCompanie != nullptr
                ? a.numeCompanie : "Nespecificata") << endl;
        out << "Pret actiune: " << a.pretActiune << endl;
        return out;
    }

    // Destructor
    ~Actiune() {
        delete[] numeCompanie;
    }
};

int main() {
    Actiune a1(101);

    a1.setNumeCompanie("Apple");
    a1.setPretActiune(250);

    // Test operator <<
    cout << a1;

    return 0;
}*/




class Hotel {
private:
    string denumire;
    int nrCamere;
    float pretCamera;
    int* zileOcupate;

public:
    Hotel() {
        this->denumire = "";
        this->nrCamere = 0;
        this->pretCamera = 0;
        this->zileOcupate = nullptr;
    }

    Hotel(string denumire, int nrCamere, float pretCamera) {
        this->denumire = denumire;
        this->nrCamere = nrCamere;
        this->pretCamera = pretCamera;
        this->zileOcupate = new int[nrCamere] {};
    }

    string getDenumire() const {
        return this->denumire;
    }

    void setDenumire(string denumire) {
        this->denumire = denumire;
    }

    void setZileOcupate(const int* zile) {
        for (int i = 0; i < nrCamere; i++)
            this->zileOcupate[i] = zile[i];
    }

    Hotel(const Hotel& h) {
        this->denumire = h.denumire;
        this->nrCamere = h.nrCamere;
        this->pretCamera = h.pretCamera;
        this->zileOcupate = new int[h.nrCamere];

        for (int i = 0; i < h.nrCamere; i++)
            this->zileOcupate[i] = h.zileOcupate[i];
    }

    Hotel& operator=(const Hotel& h) {
        if (this != &h) {
            delete[] this->zileOcupate;

            this->denumire = h.denumire;
            this->nrCamere = h.nrCamere;
            this->pretCamera = h.pretCamera;
            this->zileOcupate = new int[h.nrCamere];

            for (int i = 0; i < h.nrCamere; i++)
                this->zileOcupate[i] = h.zileOcupate[i];
        }
        return *this;
    }

    ~Hotel() {
        delete[] this->zileOcupate;
    }

    friend ostream& operator<<(ostream& out, const Hotel& h) {
        out << "Denumire: " << h.denumire << endl;
        out << "Numar camere: " << h.nrCamere << endl;
        out << "Pret camera: " << h.pretCamera << endl;
        out << "Zile ocupate: ";

        for (int i = 0; i < h.nrCamere; i++)
            out << h.zileOcupate[i] << " ";

        out << endl;
        return out;
    }

    bool operator==(const Hotel& h) const {
        return this->pretCamera == h.pretCamera;
    }

    float calculVenit() const {
        float venit = 0;

        for (int i = 0; i < nrCamere; i++)
            venit += zileOcupate[i] * pretCamera;

        return venit;
    }

    void salvareBinar(string numeFisier) const {
        ofstream f(numeFisier, ios::binary);

        if (!f.is_open())
            return;

        int lungime = denumire.length();

        f.write((char*)&lungime, sizeof(int));
        f.write(denumire.c_str(), lungime);

        f.write((char*)&nrCamere, sizeof(int));
        f.write((char*)&pretCamera, sizeof(float));

        for (int i = 0; i < nrCamere; i++)
            f.write((char*)&zileOcupate[i], sizeof(int));

        f.close();
    }

    void restaurareBinar(string numeFisier) {
        ifstream f(numeFisier, ios::binary);

        if (!f.is_open())
            return;

        int lungime;

        f.read((char*)&lungime, sizeof(int));

        if (!f || lungime < 0)
            return;

        string nume(lungime, ' ');

        if (lungime > 0)
            f.read(&nume[0], lungime);

        int nr;
        float pret;

        f.read((char*)&nr, sizeof(int));
        f.read((char*)&pret, sizeof(float));

        if (!f || nr < 0)
            return;

        Hotel h(nume, nr, pret);

        for (int i = 0; i < nr; i++)
            f.read((char*)&h.zileOcupate[i], sizeof(int));

        if (f)
            *this = h;

        f.close();
    }
};

class AgentieTurism {
private:
    string denumire;
    Hotel hotel;

public:
    AgentieTurism(string denumire, const Hotel& hotel)
        : hotel(hotel) {
        this->denumire = denumire;
    }

    friend ostream& operator<<(ostream& out,
        const AgentieTurism& a) {
        out << "Agentie: " << a.denumire << endl;
        out << a.hotel;
        return out;
    }
};

int main() {
    Hotel h1;

    Hotel h2("Continental", 3, 250);

    int zile[] = { 20, 15, 25 };
    h2.setZileOcupate(zile);

    h2.setDenumire("Grand Hotel");
    cout << h2.getDenumire() << endl;

    Hotel h3(h2);

    h1 = h2;

    cout << h1 << endl;
    cout << h2 << endl;
    cout << h3 << endl;

    if (h2 == h3)
        cout << "Preturi egale" << endl;
    else
        cout << "Preturi diferite" << endl;

    cout << "Venit total: " << h2.calculVenit() << endl;

    h2.salvareBinar("hotel.bin");

    Hotel h4;
    h4.restaurareBinar("hotel.bin");

    cout << h4 << endl;

    AgentieTurism a("Travel Agency", h2);
    cout << a << endl;

    return 0;
}

