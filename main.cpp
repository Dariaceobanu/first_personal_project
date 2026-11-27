#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Tema {
    string materie;
    string descriere;
    string deadline;
    bool finalizata;
};

void adaugaTema(vector<Tema>& teme) {
    Tema t;
    cin.ignore(); // curata buffer-ul inainte de getline

    cout << "Materie (ex: POO, SD): ";
    getline(cin, t.materie);

    cout << "Descriere tema: ";
    getline(cin, t.descriere);

    cout << "Deadline (ex: 15.12): ";
    getline(cin, t.deadline);

    t.finalizata = false;
    teme.push_back(t);

    cout << "\n>> Tema a fost adaugata cu succes!\n";
}

void afiseazaTeme(const vector<Tema>& teme) {
    if (teme.empty()) {
        cout << "\nNu ai nicio tema adaugata momentan.\n";
        return;
    }

    cout << "\n--- LISTA TEMELOR TALE ---\n";
    for (size_t i = 0; i < teme.size(); i++) {
        string status = teme[i].finalizata ? "[X]" : "[ ]";
        cout << i + 1 << ". " << status << " [" << teme[i].materie << "] "
             << teme[i].descriere << " - Deadline: " << teme[i].deadline << "\n";
    }
}

int main() {
    vector<Tema> teme;
    int optiune;

    do {
        cout << "\n=== STUDY TRACKER ===\n";
        cout << "1. Adauga o tema\n";
        cout << "2. Vezi toate temele\n";
        cout << "0. Iesire\n";
        cout << "Alege o optiune: ";
        cin >> optiune;

        switch (optiune) {
            case 1:
                adaugaTema(teme);
                break;
            case 2:
                afiseazaTeme(teme);
                break;
            case 0:
                cout << "Spor la invatat!\n";
                break;
            default:
                cout << "Optiune invalida. Incearca din nou.\n";
        }
    } while (optiune != 0);

    return 0;
}