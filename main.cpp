#include <iostream>
#include <string>
#include"produit.h"
using namespace std;

 main() {

    livraison L;
    int choix;
    string codeColis;

    do {
        cout << "\n===== MENU GESTION LIVRAISON =====\n";
        cout << "1. Saisir une livraison\n";
        cout << "2. Ajouter un colis\n";
        cout << "3. Supprimer un colis\n";
        cout << "4. Afficher la livraison\n";
        cout << "0. Quitter\n";
        cout << "Votre choix: ";
        cin >> choix;

        switch (choix) {

        case 1:
            L.saisie_livraison();
            break;

        case 2:
            if (!L.ajoutercolis()) {
                cout << "Echec ajout colis\n";
            }
            break;

        case 3:
            cout << "Donner le code du colis a supprimer:";
            cin >> codeColis;
            L.supprimercolis(codeColis);
            break;

        case 4:
            L.afficher_livraison();
            break;

        case 0:
            cout << "Fin du programme.\n";
            break;

        default:
            cout << "Choix invalide.\n";
        }

    } while (choix != 0);

    return 0;
}
