#include <string>
#include <vector>
#include <iostream>

using namespace std;

class Persona {
private:

    string Nom;
    string DNI;
    int Edat;

public: 

    persona(string nom, string dni, int edad) {

        Nom = nom; 
        DNI = dni; 
        Edad = edad; 
    }

    string getNom() const{

        return Nom; 
    }

    string getDNI() const{

        return DNI; 
    }

    void mostrarDades() {

        cout << "Nom: " << Nom << endl;
        cout << "DNI:  " << DNI << endl;
        cout << "Edad: " << Edad << endl;
    }
};

class Quota {
private:

    int Pagament;
    bool Pagada;

public:

    Quota(int pagament) {

        Pagament = pagament; 
        Pagaga = false; 
    }

    int getQuota() const{

        retun Quota;
    }

    void marcarPagada() {

        cout << "Pagada." << endl;
        Pagada = true;
    }

    bool estaPagada() {

        cout << "Prèviament pagada." << endl;
    }
};

class Salari {

private:

    int Sou;

public:

    Salari(int sou) {

        Sou = sou; 
    }

    int getSalari() const{

        return sou;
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