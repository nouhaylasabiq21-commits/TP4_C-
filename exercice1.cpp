#include <iostream>
#include <string>

class Livre {
private:
    std::string titre;
    std::string auteur;
    int annee;
    static int nbLivres;

public:
    Livre(const std::string& t, const std::string& a, int an)
        : titre(t), auteur(a), annee(an) {
        nbLivres++;
    }
    void afficher() const {
        std::cout << "Titre: " << titre
                  << ", Auteur: " << auteur
                  << ", Annee: " << annee << std::endl;
    }

    static void afficherTotal() {
        std::cout << "Nombre total de livres crees: " << nbLivres << std::endl;
    }
};
int Livre::nbLivres = 0;

int main() {
    Livre l1("1984", "George Orwell", 1949);
    Livre l2("Le Petit Prince", "Antoine de Saint-Exupery", 1943);
    Livre l3("L'etranger", "Albert Camus", 1942);
    l1.afficher();
    l2.afficher();
    l3.afficher();
    Livre::afficherTotal();

    return 0;
}
