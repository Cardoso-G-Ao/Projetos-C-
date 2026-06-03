#include <iostream>
#include <string>

class Personagem {
private:
    std::string nome;
    std::string elemento;
    int nivel;
    int hp;

public:

    Personagem(std::string nome, std::string elemento, int nivel, int hp) {
        this->nome = nome;
        this->elemento = elemento;
        this->nivel = nivel;
        this->hp = hp;
    }


    std::string getNome() const { return nome; }
    std::string getElemento() const { return elemento; }
    int getNivel() const { return nivel; }
    int getHp() const { return hp; }

    void setNome(std::string nome) { this->nome = nome; }
    void setElemento(std::string elemento) { this->elemento = elemento; }
    void setNivel(int nivel) { this->nivel = nivel; }
    void setHp(int hp) { this->hp = hp; }

   
    void evoluir() {
        this->nivel += 1;
        this->hp += 20;
    }

   
    void mostrarStatus() const {
        std::cout << "Nome: " << nome << "\n";
        std::cout << "Elemento: " << elemento << "\n";
        std::cout << "Nivel: " << nivel << "\n";
        std::cout << "HP: " << hp << "\n";
    }
};

int main() {
   
    Personagem p1("Blaze", "Fogo", 5, 120);

    std::cout << "--- Status Inicial ---\n";
    p1.mostrarStatus();

   
    p1.evoluir();

    std::cout << "\n--- Status Atualizado (Apos Evolucao) ---\n";
    p1.mostrarStatus();

    return 0;
}