#include <string>
#include <vector>

using namespace std;

class Persona {
private:

    string Nom;
    string DNI;
    int Edat;

public: 

    string getNom() const{

        return Nom; 
    }

    string getDNI() const{

        return DNI; 
    }

    void mostrarDades() {

        cout << "Nom: " << Nom << endl;
        cout << "DNI " << DNI << endl;
    }
};

class Quota {
private:

    int Pagament;
    bool Pagada;

public:

    int getQuota() const{

        retun Quota;
    }

    void marcarPagada() {

            cout << "Pagada." << endl;
            Pagada == true;
    }

    bool estaPagada() {

        cout << "Prèviament pagada." << endl;
    }
};

class Salari {

private:

    int Sou;

public:

    int getSalari() const{
        return Salari;

    }
};

class Jugador : public Persona {
private:
    Quota quota;
    int Dorsal;
    string Posicio;

public:

    void pagarQuota() {
        

    }
};

class Entrenador : public Persona {
private:
    Salari salari;
    int AnysExperiencia;
};

class Cos_Tecnic {
private:
    vector<Entrenador*> Entrenadors;
};

class Partits {
private:
    int ResultatLocal;
    int ResultatVisitant;
    string Data;
    string Rival;
};

class Equip {
private:
    string Nom;
    string Categoria;
    vector<Partits> Partits;
    vector<Jugador*> Jugadors;
    Cos_Tecnic CosTecnic;
    int Puntuacio;
};

class Club {
private:
    vector<Equip> Equips;
    string Nom;
    string Ubicacio;
};