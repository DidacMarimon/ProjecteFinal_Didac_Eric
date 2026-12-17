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

    Persona(string nom, string dni, int edat) {

        Nom = nom; 
        DNI = dni; 
        Edat = edat; 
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
        cout << "Edad: " << Edat << endl;
    }
};

class Quota {
private:

    int Pagament;
    bool Pagada;

public:

    Quota(int pagament) {

        Pagament = pagament; 
        Pagada = false; 
    }

    int getQuota() const{

        return Pagament;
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

        return Sou;
    }
};

class Jugador : public Persona {
private:
    
    Quota quota;
    int Dorsal;
    string Posicio;

public:

    Jugador(string nom, string dni, int edat, int dorsal, string posicio, int pagament)

        :Persona(nom, dni, edat), 
        quota(pagament) {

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

    Entrenador(string nom, string dni, int edat, int anysExperiencia, int sou)

        :Persona(nom, dni, edat),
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

    vector<Entrenador> Entrenadors;

public:

    void afegirEntrenador() {

        string nom;
        string dni;
        int edat;
        int anys;
        int sou;

        cout << "Nom: ";
        cin >> nom;

        cout << "DNI: ";
        cin >> dni;

        cout << "Edat: ";
        cin >> edat;

        cout << "Anys d'experiencia: ";
        cin >> anys;

        cout << "Salari: ";
        cin >> sou;

        Entrenador entrenador(nom, dni, edat, anys, sou);

        Entrenadors.push_back(entrenador);
    }

    void eliminarEntrenador() {

        string dni;
        vector <Entrenador>auxiliar; //creem un vector buit 

        cout << "DNI de l'entrenador: "; // demanem un dni
        cin >> dni;

        for (int i = 0; i < Entrenadors.size(); i++) { //recorrem el bucle 

            if (Entrenadors[i].getDNI() != dni) { //si el dni es diferent al dni que hem escrit el copiem al vector auxiliar

                auxiliar.push_back(Entrenadors[i]);
            }
        }

        Entrenadors = auxiliar; // el vector original pasa a tindre unicament els entrenadors que volem conservar 
    }

    void mostrarEntrenadors() {

        for (int i = 0; i < Entrenadors.size(); i++) {

            Entrenadors[i]->mostrarDades();
        }

    }

    int calcularSalaris() {

        int total = 0;

        for (int i = 0; i < Entrenadors.size(); i++) {

            total = total + Entrenadors[i].getImportSalari(); //Per entrenador[x], es fa un sumatori total dels salaris del cos técnic.
        }

        return total;
    }
};

class Partits {
private:

    int ResultatLocal;
    int ResultatVisitant;
    string Data;
    string Rival;
    string Local; 
     

public: 

    Partits() {

        ResultatLocal = 0;
        ResultatVisitant = 0; 
    }

    void veureResultat() {

        cout << "El partit jugat el  " << Data << " ha quedat: " << endl;
        cout << Local << ": " << ResultatLocal << " - " << Rival << ": " << ResultatVisitant << endl;

    }

    void introduirResultat() {

        cout << "Data: " << endl;
        cin >> Data;

        cout << "Local: " << endl;
        cin >> Local;

        cout << "Rival: " << endl;
        cin >> Rival;

        cout << "Resultat local: " << endl;
        cin >> ResultatLocal;

        cout << "Resultat visitant: " << endl;
        cin >> ResultatVisitant;
    }

    int sumarPuntuacio() {

        if (ResultatLocal > ResultatVisitant) {

            return 3;
        }

        else if(ResultatLocal == ResultatVisitant){

            return 1;
        }

        else {

            return 0;
        }
    }
};

class Equip {
private:

    string Nom;
    string Categoria;
    vector<Partits> partits;
    vector<Jugador> Jugadors;
    Cos_Tecnic CosTecnic;
    int Puntuacio;

public: 

    Equip(string nom, string categoria) {

        Nom = nom;
        Categoria = categoria;
        Puntuacio = 0;
    }

    string getNom() const {

        return Nom;
    }

    string getCategoria() const {

        return Categoria;
    }

    void fitxarJugador() {

        string nom, dni, posicio;
        int edat, dorsal, pagament;

        cout << "Nom: ";
        cin >> nom;

        cout << "DNI: ";
        cin >> dni;

        cout << "Edat: ";
        cin >> edat;

        cout << "Dorsal: ";
        cin >> dorsal;

        cout << "Posicio: ";
        cin >> posicio;

        cout << "Quota: ";
        cin >> pagament;

        Jugador jugador(nom, dni, edat, dorsal, posicio, pagament);

        Jugadors.push_back(jugador);
    }

    void expulsarJugador() {

        string dni;
        vector<Jugador> auxiliar;

        cout << "DNI del jugador: ";
        cin >> dni;

        for (int i = 0; i < Jugadors.size(); i++) {

            if (Jugadors[i].getDNI() != dni) {

                auxiliar.push_back(Jugadors[i]);
            }
        }
        Jugadors = auxiliar;
    }

    void afegirPartit() {

        Partits partit;

        partit.introduirResultat();

        Puntuacio = Puntuacio + partit.sumarPuntuacio();

        partits.push_back(partit);
    }

    void mostrarJugadors() {

        for (int i = 0; i < Jugadors.size(); i++) {

            Jugadors[i].mostrarDades();
        }
    }

    void afegirEntrenador() {

        CosTecnic.afegirEntrenador();
    }

    void mostrarEntrenadors() {

        CosTecnic.mostrarEntrenadors();
    }

    int calcularQuotes() {

        int total = 0;

        for (int i = 0; i < Jugadors.size(); i++) {

            total = total + Jugadors[i].getImportQuota();
        }

        return total;
    }

    int calcularSalaris() {

        return CosTecnic.calcularSalaris();
    }
};

class Club {
private: 

    vector<Equip> Equips;
    string Nom;
    string Ubicacio;

public:

    Club(string nom, string ubicacio) {

        Nom = nom;
        Ubicacio = ubicacio;
    }

    void crearEquip() {

        string nom, categoria;
        int numJugadors, numEntrenadors;

        cout << "Nom de l'equip: ";
        cin >> nom;

        cout << "Categoria: ";
        cin >> categoria;

        Equip equip(nom, categoria);

        cout << "Nombre de jugadors: ";
        cin >> numJugadors;

        for (int i = 0; i < numJugadors; i++) {

            equip.fitxarJugador();
        }

        cout << "Nombre d'entrenadors: ";
        cin >> numEntrenadors;

        for (int i = 0; i < numEntrenadors; i++) {

            equip.afegirEntrenador();
        }

        Equips.push_back(equip);
    }

    void eliminarEquip() {

        string nom;
        vector<Equip> auxiliar;

        cout << "Nom de l'equip: ";
        cin >> nom;

        for (int i = 0; i < Equips.size(); i++) {

            if (Equips[i].getNom() != nom) {

                auxiliar.push_back(Equips[i]);
            }
        }

        Equips = auxiliar;
    }

    void mostrarEquips() {

        for (int i = 0; i < Equips.size(); i++) {

            cout << "Nom: " << Equips[i].getNom() << endl;
            cout << "Categoria: " << Equips[i].getCategoria() << endl;

            Equips[i].mostrarJugadors();
            Equips[i].mostrarEntrenadors();
        }
    }

    int calcularIngressos() {

        int total = 0;

        for (int i = 0; i < Equips.size(); i++) {

            total = total + Equips[i].calcularQuotes();
        }
        return total;
    }

    int calcularDespeses() {

        int total = 0;

        for (int i = 0; i < Equips.size(); i++) {

            total = total + Equips[i].calcularSalaris();
        }
        return total;
    }

    int calcularBalanc() {

        return calcularIngressos() - calcularDespeses();
    }
};


int main() {


}
