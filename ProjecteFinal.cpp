#include <string>
#include <vector>

using namespace std;

class Quota {
private:
    int Pagament;
    bool Pagada;
};

class Salari {
private:
    int Sou;
};

class Persona {
private:
    string Nom;
    string DNI;
    int Edat;
};

class Jugador : public Persona {
private:
    Quota quota;
    int Dorsal;
    string Posicio;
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