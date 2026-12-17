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

    Jugador(string nom, string dni, int edad, int dorsal, string posicio, int pagament)

        :Persona(nom, dni, edad), 
        Quota(pagament) {

        Dorsal = dorsal; 
        Posicio = posicio; 
    }

    void pagarQuota() {
        
        if (quota.estaPagada() == true) {

            cout << "La cuota esta pagada" << endl; 
        }
        else {

            quota.marcarPagada();
            cout << "Quota pagada" << endl;
        }
    }

    int getDorsal() const {

        return Dorsal; 
    }

    int getImportQuota() const {

        return quota.getQuota(); 
    }

    void mostrarDades() override {

        Persona::mostrarDades();

        cout << "Dorsal: " << Dorsal << endl; 
        cout << "Posicio: " << Posicio << endl;
        cout << "Quota: " << quota.getQuota() << endl;
    }
};

class Entrenador : public Persona {
private:

    Salari salari;
    int AnysExperiencia;

public: 

    Entrenador(string nom, string dni, int edad, int anysExperiencia, int sou)

        :Persona(nom, dni, edad),
        salari(sou) {

        AnysExperiencia = anysExperiencia; 
    }

    void cobrarSalari() {

        cout << "Salari: " << salari.getSalari() << endl; 
    }

    int getAnysExperiencia() const {

        return AnysExperiencia; 
    }

    int getImportSalari() const {

        return salari.getSalari(); 
    }

    void mostrarDades() override {

        Persona::mostrarDades();

        cout << "Anys de experiencia: " << AnysExperiencia << endl; 
        cout << "Salari: " << salari.getSalari() << endl; 
     }
        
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