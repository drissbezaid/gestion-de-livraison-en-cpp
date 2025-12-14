#include "colis.h"
#include <iostream>
#include <string>

using namespace std;
	
	class Livreur {
		private:
		int id;
		string nom;
		string prenom;
		string vehicule;
		string M_vehicule;
		public:
		Livreur()
        : id(0), nom(""), prenom(""),
          vehicule(""), M_vehicule("") {}
		Livreur (int id,string nom, string prenom, string vehicule, string M_vehicule){
			id=0;
			nom= "";
			prenom = "";
			vehicule = "";
			M_vehicule = ""; }
		void saisie_livreur(){
			cout<<"id du livreur: "<<endl;
			cin>>id;
			cout<<"nom du livreur: "<<endl;
			cin>>nom;
			cout<<"prenom du livreur: "<<endl;
			cin>>prenom;
			cout<<"vehicule du livreur: "<<endl;
			cin>>vehicule;
			cout<<"matricule du vehicule du livreur: "<<endl;
			cin>>M_vehicule;
		}
		void afficher_livreur() {
			cout << " l'id du livreur " << id << "  sous le nom de " << nom << prenom << " conduit le vehicule de type " << vehicule << " matricule : " << M_vehicule << endl;			 
		}	
		int Getid(){
		return id;}
		string Getnom(){
		return nom;}
		string Getprenom(){
		return prenom;}
		string Getvehicule(){
		return vehicule;}
		string Getmat(){
		return M_vehicule;}
		void setid(int idd) { id = idd; }
		
	};

class livraison {
		private:
		string code2;
		Livreur livreur;
		colis tabcolis[31]; // personal touch
		int nombre_colis;
		string etat_L;
		public:
		livraison()
        : code2(""),
          nombre_colis(0),
          etat_L("preparation") {}
		livraison (string code2, int nombre_colis, string etat_L){
			code2="";
			nombre_colis = 0;
			etat_L = "preparation"; }
			
		void saisie_livraison() {
			cout << "le code de la livraison est "<< endl;
		  cin >> code2;			 
			cout << "le livreur est "<< endl;
		   livreur.saisie_livreur() ;			 
			nombre_colis=0;	
			etat_L="preparation";		 
		}
		bool ajoutercolis(){
			if(etat_L != "preparation"){
				cout<<"ajout impossible"<<endl;
				return false;
			}
		    if(nombre_colis>=31){
				cout<<"le nombre max de colis deja atteint"<<endl;
				return false;
			}
				colis c;
				c.saisie();
				for(int i=0;i<nombre_colis;i++){
					if(tabcolis[i].getcode()==c.getcode()){
						cout<<"existe deja"<<endl;
						return false;
					
				}
			}
			tabcolis[nombre_colis]=c;
			nombre_colis++;
			cout<<"colis ajouter avec succes"<<endl;
			return true;
		}
		bool supprimercolis(const string& code) {
    for (int i = 0; i < nombre_colis; i++) {
        if (tabcolis[i].getcode() == code) {

            for (int j = i; j < nombre_colis - 1; j++) {
                tabcolis[j] = tabcolis[j + 1];
            }

            nombre_colis--;
            cout << "Colis supprimer avec succes" << endl;
            return true;
        }
    }

    cout << "Colis introuvable" << endl;
    return false;
}
		void afficher_livraison(){
			cout<<"code de livraison: "<<code2<<endl;
			cout<<"etat: "<<etat_L<<endl;
			cout<<"nombre de colis: "<<nombre_colis<<endl;
			cout<<"le livreur est :"<<endl;
			livreur.afficher_livreur();
			if(nombre_colis==0)cout<<"zero colis"<<endl;
			else{
				cout<<"colis:"<<endl;
				for(int i=0;i<nombre_colis;i++){
					tabcolis[i].afficher_colis();
				}
			}
		}
		string getcode2(){return code2;}
		string getetat_L(){return etat_L;}
		void setetat_L( string &e) { etat_L = e; }
		int getnombre_colis(){return nombre_colis;
		}
		Livreur& getlivreur(){ return livreur; }
		void setlivreur(Livreur &l) { livreur = l; 
		}
		bool contientColis( string &c) {
        for (int i = 0; i < nombre_colis; ++i) 
		if (tabcolis[i].getcode() == c) return true;
        return false;
    }
		
		
	};