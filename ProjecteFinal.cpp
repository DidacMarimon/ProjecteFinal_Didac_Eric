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

    string getNom() const {

        return Nom;
    }

    string getDNI() const {
        return DNI;
    }

    virtual void mostrarDades() {

        cout << "Nom: " << Nom << endl;
        cout << "DNI: " << DNI << endl;
        cout << "Edat: " << Edat << endl;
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

    int getQuota() const {
        return Pagament;
    }

    void marcarPagada() {

        Pagada = true;
    }

    bool estaPagada() {

        return Pagada;
    }
};

class Salari {
private:

    int Sou;

public:

    Salari(int sou) {

        Sou = sou;
    }

    int getSalari() const {

        return Sou;
    }
};

class Jugador : public Persona {
private:

    Quota quota;
    int Dorsal;
    string Posicio;

public:

    Jugador(string nom, string dni, int edat,
        int dorsal, string posicio, int pagament)

        : Persona(nom, dni, edat), quota(pagament) {

        Dorsal = dorsal;
        Posicio = posicio;
    }

    bool quotaPagada() {

        return quota.estaPagada();
    }

    void pagarQuota() {

        if (quota.estaPagada() == true) {

            cout << "La quota esta pagada." << endl;
        }
        else {

            quota.marcarPagada();
            cout << "Quota pagada." << endl;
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

        if (quotaPagada()) {

            cout << "Estat: pagada" << endl;
        }
        else {

            cout << "Estat: pendent" << endl;
        }
    }
};

class Entrenador : public Persona {
private:

    Salari salari;
    int AnysExperiencia;

public:

    Entrenador(string nom, string dni, int edat,
        int anysExperiencia, int sou)

        : Persona(nom, dni, edat), salari(sou) {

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

        cout << "Anys d'experiencia: "
            << AnysExperiencia << endl;

        cout << "Salari: " << salari.getSalari() << endl;
    }
};

class Cos_Tecnic {
private:

    vector<Entrenador> Entrenadors;

public:

    void afegirEntrenador() {

        string nom, dni;
        int edat, anys, sou;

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
        vector<Entrenador> auxiliar;

        cout << "DNI de l'entrenador: ";
        cin >> dni;

        for (int i = 0; i < Entrenadors.size(); i++) {

            if (Entrenadors[i].getDNI() != dni) {

                auxiliar.push_back(Entrenadors[i]);
            }
        }

        Entrenadors = auxiliar;
    }

    void mostrarEntrenadors() {

        for (int i = 0; i < Entrenadors.size(); i++) {

            Entrenadors[i].mostrarDades();
            cout << endl;
        }
    }

    int calcularSalaris() {

        int total = 0;

        for (int i = 0; i < Entrenadors.size(); i++) {

            total = total + Entrenadors[i].getImportSalari();
        }

        return total;
    }
};

class Partits {
private:

    int ResultatLocal;
    int ResultatVisitant;
    string Data;
    string Visitant;
    string Local;
    int aCasa;

public:

    Partits() {

        ResultatLocal = 0;
        ResultatVisitant = 0;
    }

    void veureResultat() {

        cout << "El partit jugat el " << Data
            << " ha quedat: " << endl;

        cout << Local << ": " << ResultatLocal
            << " - " << Visitant << ": "
            << ResultatVisitant << endl;
    }

    void introduirResultat(string equip) {

        cout << "Data: ";
        cin >> Data;

        cout << "Rival: ";
        string contrari;
        cin >> contrari;

        do {

            cout << "1. Local  2. Visitant: ";
            cin >> aCasa;

        } while (aCasa != 1 && aCasa != 2);

        if (aCasa == 1) {

            Local = equip;
            Visitant = contrari;
        }
        else {

            Local = contrari;
            Visitant = equip;
        }

        cout << "Resultat local: ";
        cin >> ResultatLocal;

        cout << "Resultat visitant: ";
        cin >> ResultatVisitant;
    }

    int sumarPuntuacio() {

        if ((aCasa == 1 && ResultatLocal > ResultatVisitant) ||
            (aCasa == 2 && ResultatVisitant > ResultatLocal)) {

            return 3;
        }
        else if (ResultatLocal == ResultatVisitant) {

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

        string nom;
        string dni;
        string posicio;
        int edat;
        int dorsal;
        int pagament;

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
        partit.introduirResultat(Nom);
        Puntuacio = Puntuacio + partit.sumarPuntuacio();

        partits.push_back(partit);
    }

    void mostrarJugadors() {

        for (int i = 0; i < Jugadors.size(); i++) {

            Jugadors[i].mostrarDades();
            cout << endl;
        }
    }

    void afegirEntrenador() {

        CosTecnic.afegirEntrenador();
    }

    void mostrarEntrenadors() {

        CosTecnic.mostrarEntrenadors();
    }

    void eliminarEntrenador() {

        CosTecnic.eliminarEntrenador();
    }

    void pagarQuota() {

        string dni;

        cout << "DNI del jugador: ";
        cin >> dni;

        for (int i = 0; i < Jugadors.size(); i++) {

            if (Jugadors[i].getDNI() == dni) {

                Jugadors[i].pagarQuota();
                return;
            }
        }

        cout << "Jugador no trobat." << endl;
    }

    void mostrarPartits() {

        if (partits.size() == 0) {

            cout << "No hi ha partits." << endl;
        }

        for (int i = 0; i < partits.size(); i++) {

            partits[i].veureResultat();
            cout << endl;
        }
    }

    void mostrarPuntuacio() {

        cout << "Punts de " << Nom << ": " << Puntuacio << endl;
    }

    int calcularQuotes() {

        int total = 0;

        for (int i = 0; i < Jugadors.size(); i++) {

            if (Jugadors[i].quotaPagada()) {

                total = total + Jugadors[i].getImportQuota();
            }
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

        for (int i = 0; i < Equips.size(); i++) {

            if (Equips[i].getNom() == nom) {

                cout << "Aquest nom ja existeix. Tria un altre nom." << endl;
                return;
            }
        }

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

    // Retorna la posicio de l'equip dins del vector.
    int buscarEquip() {

        string nom;

        cout << "Nom de l'equip: ";
        cin >> nom;

        for (int i = 0; i < Equips.size(); i++) {

            if (Equips[i].getNom() == nom) {

                return i;
            }
        }

        cout << "Equip no trobat." << endl;
        return -1;
    }

    void eliminarEquip() {

        int pos = buscarEquip();

        if (pos == -1) {

            return;
        }

        vector<Equip> auxiliar;

        for (int i = 0; i < Equips.size(); i++) {

            if (i != pos) {

                auxiliar.push_back(Equips[i]);
            }
        }

        Equips = auxiliar;
    }

    void fitxarJugador() {

        int pos = buscarEquip();

        if (pos != -1) {

            Equips[pos].fitxarJugador();
        }
    }

    void expulsarJugador() {

        int pos = buscarEquip();

        if (pos != -1) {

            Equips[pos].expulsarJugador();
        }
    }

    void afegirEntrenador() {

        int pos = buscarEquip();

        if (pos != -1) {

            Equips[pos].afegirEntrenador();
        }
    }

    void eliminarEntrenador() {

        int pos = buscarEquip();

        if (pos != -1) {

            Equips[pos].eliminarEntrenador();
        }
    }

    void pagarQuota() {

        int pos = buscarEquip();

        if (pos != -1) {

            Equips[pos].pagarQuota();
        }
    }

    void afegirPartit() {

        int pos = buscarEquip();

        if (pos != -1) {

            Equips[pos].afegirPartit();
        }
    }

    void mostrarPartits() {

        int pos = buscarEquip();

        if (pos != -1) {

            Equips[pos].mostrarPartits();
        }
    }

    void mostrarPuntuacio() {

        int pos = buscarEquip();

        if (pos != -1) {

            Equips[pos].mostrarPuntuacio();
        }
    }

    void mostrarEquips() {

        if (Equips.size() == 0) {

            cout << "No hi ha equips creats." << endl;
        }
        else {

            for (int i = 0; i < Equips.size(); i++) {

                cout << "Nom: " << Equips[i].getNom() << endl;
                cout << "Categoria: " << Equips[i].getCategoria() << endl;

                cout << "----- JUGADORS -----" << endl;
                Equips[i].mostrarJugadors();

                cout << "----- ENTRENADORS -----" << endl;
                Equips[i].mostrarEntrenadors();
            }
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

    string nom, ubicacio;
    int opcio = 0;

    cout << "Nom del club: ";
    cin >> nom;

    cout << "Ubicacio del club: ";
    cin >> ubicacio;

    Club club(nom, ubicacio);

    do {

        cout << endl;
        cout << "===== GESTIO DEL CLUB =====" << endl;
        cout << "1. Crear equip" << endl;
        cout << "2. Eliminar equip" << endl;
        cout << "3. Mostrar equips" << endl;
        cout << "4. Consultar ingressos" << endl;
        cout << "5. Consultar despeses" << endl;
        cout << "6. Consultar balanc economic" << endl;
        cout << "7. Fitxar jugador" << endl;
        cout << "8. Expulsar jugador" << endl;
        cout << "9. Afegir entrenador" << endl;
        cout << "10. Eliminar entrenador" << endl;
        cout << "11. Pagar quota" << endl;
        cout << "12. Afegir partit" << endl;
        cout << "13. Mostrar partits" << endl;
        cout << "14. Mostrar puntuacio" << endl;
        cout << "0. Sortir" << endl;

        cout << "Selecciona una opcio: ";
        cin >> opcio;

        switch (opcio) {

        case 1:
            club.crearEquip();
            break;

        case 2:
            club.eliminarEquip();
            break;

        case 3:
            club.mostrarEquips();
            break;

        case 4:
            cout << "Ingressos: "
                << club.calcularIngressos()
                << " euros" << endl;
            break;

        case 5:
            cout << "Despeses: "
                << club.calcularDespeses()
                << " euros" << endl;
            break;

        case 6:
            cout << "Balanc: "
                << club.calcularBalanc()
                << " euros" << endl;
            break;

        case 7:
            club.fitxarJugador();
            break;

        case 8:
            club.expulsarJugador();
            break;

        case 9:
            club.afegirEntrenador();
            break;

        case 10:
            club.eliminarEntrenador();
            break;

        case 11:
            club.pagarQuota();
            break;

        case 12:
            club.afegirPartit();
            break;

        case 13:
            club.mostrarPartits();
            break;

        case 14:
            club.mostrarPuntuacio();
            break;

        case 0:
            cout << "Fi del programa." << endl;
            break;

        default:
            cout << "Opcio incorrecta." << endl;
            break;
        }

    } while (opcio != 0);

    return 0;
}