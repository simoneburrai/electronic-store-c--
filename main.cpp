#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

struct ArrivingDate {
    int day, month, year;
};

class Product {
private:
    string name;
    string brand;
    double price;
    int quantity;
    ArrivingDate date;

public:
    // Utilizzo della lista di inizializzazione: standard moderno C++
    Product(string n, string b, double p, int q, ArrivingDate d)
        : name(n), brand(b), price(p), quantity(q), date(d) {}

    void sell(int q) {
        if (quantity < q) {
            cout << "\n[ERRORE] Scorte insufficienti. Disponibili: " << quantity << endl;
        } else {
            quantity -= q;
            cout << "\n[OK] Vendute " << q << " unita'. Rimanenti: " << quantity << endl;
        }
    }

    void stock(int q) {
        if (q > 0) {
            quantity += q;
            cout << "\n[OK] Inventario aggiornato. Nuova quantita': " << quantity << endl;
        }
    }

    string getName() const { return name; }
    int getQuantity() const { return quantity; }

    void printSummary() const {
        cout << "- " << name << " (" << brand << ") | Stock: " << quantity << " pz" << endl;
    }

    void printFullDetails() const {
        cout << "\n--- SCHEDA PRODOTTO ---" << endl;
        cout << "NOME:     " << name << endl;
        cout << "MARCA:    " << brand << endl;
        cout << "PREZZO:   " << price << " Euro" << endl;
        cout << "STOCK:    " << quantity << " pezzi" << endl;
        cout << "ARRIVO:   " << date.day << "/" << date.month << "/" << date.year << endl;
        cout << "-----------------------" << endl;
    }
};

// Funzione Helper per pulire il buffer dello stream
void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

Product createProductFromInput() {
    string n, b;
    double p;
    int q, gg, mm, aa;

    cout << "\n--- NUOVO PRODOTTO ---" << endl;
    cout << "Nome: "; cin >> n;
    cout << "Marca: "; cin >> b;
    cout << "Prezzo: "; cin >> p;
    cout << "Quantita': "; cin >> q;
    cout << "Data Arrivo (gg mm aaaa): "; cin >> gg >> mm >> aa;
    
    return Product(n, b, p, q, {gg, mm, aa});
}

int main() {
    vector<Product> inventory;
    int choice = 0;

    while (true) {
        cout << "\n===== TECHSTORE MANAGER =====" << endl;
        cout << "1. Aggiungi Prodotto" << endl;
        cout << "2. Lista Inventario" << endl;
        cout << "3. Gestisci Prodotto (Cerca)" << endl;
        cout << "4. Esci" << endl;
        cout << "Scelta: ";
        
        if (!(cin >> choice)) {
            cout << "Inserire un numero valido!" << endl;
            clearInput();
            continue;
        }

        if (choice == 4) break;

        switch (choice) {
            case 1:
                inventory.push_back(createProductFromInput());
                break;

            case 2:
                cout << "\n--- LISTA PRODOTTI ---" << endl;
                if (inventory.empty()) cout << "Magazzino vuoto." << endl;
                for (const auto& p : inventory) p.printSummary();
                break;

            case 3: {
                string searchName;
                cout << "Nome del prodotto: ";
                cin >> searchName;
                
                bool found = false;
                for (Product& p : inventory) {
                    if (p.getName() == searchName) {
                        found = true;
                        int subChoice, qty;
                        cout << "\nProdotto: " << p.getName() << endl;
                        cout << "1. Dettagli | 2. Vendi | 3. Rifornisci" << endl;
                        cin >> subChoice;

                        if (subChoice == 1) p.printFullDetails();
                        else if (subChoice == 2) {
                            cout << "Quantita' da vendere: "; cin >> qty;
                            p.sell(qty);
                        } else if (subChoice == 3) {
                            cout << "Quantita' da aggiungere: "; cin >> qty;
                            p.stock(qty);
                        }
                        break;
                    }
                }
                if (!found) cout << "Prodotto non trovato." << endl;
                break;
            }
            default:
                cout << "Opzione non valida." << endl;
        }
    }

    cout << "Chiusura programma..." << endl;
    return 0;
}