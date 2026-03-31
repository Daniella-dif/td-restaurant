#include <iostream>

using namespace std;

class Plat{
private:
    string nom;
    float prix;
public:
    Plat(string n,float p):nom(n),prix(p){}//connstructeur par défaut
    plat():nom(""),prix(0.0){}
    string getnom()const{ return nom;}
    float getprix()const{ return prix;}
    void setnom(string n){nom=n;}//pas de point virgule!!!
    void setprix(float p){ //tjr un void pour set ou afficher
    if(p>=0){
        prix=p;}
        else{ prix=0;}
    }void afficherPlat(){
    cout<<nom<<":"<<prix<<endl;}
    //Rappel:string Plat::getnom()const{return nom;} pour faire une déclaration extérieure
    };
    class Menu{
private:
    vector<plat>plats;//tableau dynamique des plats
    public
    void ajouterPlat(plat p){
    plat.push_back(p);}//fct pushback sert à ajouter une valeur dans le tableau
    void affichermenu(){
    for(int i=0;i<plats.size();i++){
        plat[i.afficher();
    }}
    Plat chercherPLat(string.nom){
    for(const auto&p;plats){
        if(p.getnom()==nom){return p;}
    }
    cout<<"il n'existe pas"<<endl;
    }
    };
    class Commande{
    private;
    int idCommande;
    vector<Plat> PlatsCommendé
    float total;
    public
    Commande(int i,float t):idCommande(i){} //constructeur par défaut
    Commande();idCommande(0),total(0.0){}
    void ajouterPlat(plat p){
    PlatCommandes.pushback(p);}
    void calculerTotal(){
    total=0;//initialisation du total
    for(int i=0;i<platsCommandes.size();i++}{
    total+=platsCommandes[i].getprix()}}
    void afficherCommande(){
    cout<<"identifiant"<<idCommande<<endl;
    for(int=0,i<platsCommandes.size();i++){
        cout<<"plat"<<i+1";";
   platsCommandes[i].afficherPlat()}
   cout<<"le total est"<<total<<endl;
   int getidCommande;}};
    class Restaurant{
    Private:
        Menu menu,
        vector<Commande>commande;
        Public:
            void ajouterCommande(Commande C){
            commandes.pushback(c);}
            void afficherCommandes(){
            Menu& getmenu(){
            return menu}
            for(int i=0;i<commandes.size()}
            cout<<"Commande"<<i+1;
            commandes[i].afficherCommande();}}
            void genererFacture(int idCommande){
            for(int i,i<=commande.size();i++){}
            if(commandes[i].getidCommades()==idCommande){
                cout<<"Facture;"<<endl;
            Commandes[i].afficherCommande()

            }}
            };
