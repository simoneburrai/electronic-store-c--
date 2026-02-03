# TechStore Inventory Manager 💻📦

Un semplice ma efficace sistema di gestione inventario scritto in **C++**. 
Questo progetto nasce come esercizio pratico per consolidare i concetti di Programmazione Orientata agli Oggetti (OOP), gestione delle collezioni dinamiche e interazione utente da console.

## 🚀 Funzionalità

- **Gestione Prodotti**: Aggiunta di nuovi prodotti con nome, marca, prezzo, quantità e data di arrivo.
- **Logica di Magazzino**: Funzioni integrate per la vendita (con controllo scorte) e il rifornimento.
- **Ricerca Avanzata**: Ricerca di prodotti specifici all'interno dell'inventario per consultazione o modifica.
- **Dettagli Formattati**: Visualizzazione chiara dei dati tecnici di ogni articolo.

## 🛠️ Concetti C++ Applicati

Il progetto mette in pratica i seguenti pilastri del linguaggio:

* **Classi e Oggetti**: Incapsulamento dei dati e dei metodi.
* **Costruttori**: Utilizzo delle *Member Initializer Lists* per un'inizializzazione efficiente.
* **Costanza (const)**: Protezione dei dati tramite metodi e riferimenti costanti.
* **STL (Standard Template Library)**: Utilizzo di `std::vector` per la gestione dinamica della memoria.
* **Struct**: Composizione di tipi di dati (Data di Arrivo) all'interno di classi.
* **Passaggio per Riferimento**: Ottimizzazione delle performance e modifica diretta degli oggetti.

## 📋 Requisiti

- Un compilatore C++ (GCC, Clang o MSVC) con supporto allo standard **C++11** o superiore.
- CMake (opzionale) o un semplice terminale.

## ⚙️ Come Eseguire

1. Clona la repository:
   ```bash
   git clone [https://github.com/tuo-username/techstore-inventory.git](https://github.com/simoneburrai/electronic-store-c++.git)

2. Compila il codice:
    ```bash
    g++ -o inventory main.cpp

2. Avvia l'applicazione:
    ```bash
    ./inventory