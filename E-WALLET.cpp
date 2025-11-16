// E-WALLET.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Moypaiment.h"
#include"Carteb.h"
#include"Paypal.h"
#include"Crypto.h"



int main()
{
    Moypaiment* m1 = new Carteb("hiba", 123456, 0000, 200);
    Moypaiment * m2 = new Paypal("hiba", "hiba@gmail.com",200);
    Moypaiment* m3 = new Crypto("hiba", "hjklll", 200 ,"cle111");

    m1->afficher();
    m2->afficher();
    m3->afficher();

    m1->paiment(100);
    m2->paiment(100);
    m3->paiment(100);
    
    delete m1, m2, m3;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
