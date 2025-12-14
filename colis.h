#include<iostream>
#include<string>
using namespace std;
class colis{
	private:
		string code;
		string adresse;
		string etat;
		double poids;
		string type;
	public:
		colis()
        : code(""),
          adresse(""),
          etat("en attente"),
          poids(0),
          type("") {}
		colis(string code, string adresse,string etat,string type,double poids){
			code="";
			adresse="";
			type="";
			etat="en attente";
			poids=0;
		}
		void saisie(){
			cout<<"entrez le code du colis"<<endl;
			cin>>code;
			cout<<"entrez l'adresse :"<<endl;
			cin>>adresse;
			etat="en attente";
			cout<<"entrez le type du colis (express/normal)"<<endl;
			cin>>type;
			cout<<"entrez le poids du colis"<<endl;
			cin>>poids;
		}
		void afficher_colis(){
			cout<<"le colis de code: "<<code<<endl<<"dont l'adresse est: "<<adresse<<endl<<"de type: "<<type<<endl<<"avec un poids de :"<<poids<<endl<<"est: "<<etat<<endl;
		}
		string getcode(){
			return code;
		}
		string getadresse(){
			return adresse;
		}
		string gettype(){
			return type;
		}
		string getetat(){
			return etat;
		}
		double getpoids(){
		    return poids;	
		}
		void setetat(string e){
			etat=e;
		}
		
	
};