#include <iostream>
#include <string>

class Influenciador {
private:
    std::string nome;
    std::string categoria;
    int seguidores;
    int moedas;
    int popularidade;

public:

    Influenciador(std::string nome, std::string categoria, int seguidores, int moedas, int popularidade) {
        this->nome = nome;
        this->categoria = categoria;
        this->seguidores = seguidores;
        this->moedas = moedas;
        
       
        if (popularidade > 10) this->popularidade = 10;
        else if (popularidade < 1) this->popularidade = 1;
        else this->popularidade = popularidade;
    }


    std::string getNome() const { return nome; }
    std::string getCategoria() const { return categoria; }
    int getSeguidores() const { return seguidores; }
    int getMoedas() const { return moedas; }
    int getPopularidade() const { return popularidade; }


    void setNome(std::string nome) { this->nome = nome; }
    void setCategoria(std::string categoria) { this->categoria = categoria; }
    void setSeguidores(int seguidores) { this->seguidores = seguidores; }
    void setMoedas(int moedas) { this->moedas = moedas; }
    void setPopularidade(int popularidade) { 
        if (popularidade >= 1 && popularidade <= 10) {
            this->popularidade = popularidade; 
        }
    }


    void publicarVideo() {
        this->seguidores += 500;
        this->moedas += 50;
    }

   
    void receberPatrocinio(int valor) {
        this->moedas += valor;
    }


    void subirNivel() {
        if (this->popularidade < 10) {
            this->popularidade += 1;
        }
    }

  
    void mostrarPerfil() const {
        std::cout << "Nome: " << nome << "\n";
        std::cout << "Categoria: " << categoria << "\n";
        std::cout << "Seguidores: " << seguidores << "\n";
        std::cout << "Moedas: " << moedas << "\n";
        std::cout << "Popularidade: " << popularidade << "\n";
    }
};

int main() {
    Influenciador inf("ByteMaster", "Tecnologia", 12500, 850, 7);
    inf.mostrarPerfil();
    inf.publicarVideo();
    inf.publicarVideo();
    inf.receberPatrocinio(300);
    inf.subirNivel();
    inf.mostrarPerfil();
    return 0;
}