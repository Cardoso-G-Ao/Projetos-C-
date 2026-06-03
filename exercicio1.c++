#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Pessoa{
    private :
     string nome;
     double altura;
     double peso;
     public:
     string getNome(){
      return nome;
     }
     double getAltura(){
      return altura;
     }
     double getPeso(){
      return peso;
     }
       void setNome(string n){
        nome = n;
     }
      void setAltura(double a){
      altura = a;
     }
      void setPeso(double p){
      peso = p;
     }
     double calcularIMC(){
         return peso / pow(altura,2);
     }

};
int main(){
Pessoa p1;

  p1.setNome("João");
    p1.setAltura(1.75);
    p1.setPeso(70);

    cout << "Nome: " << p1.getNome() << endl;
    cout << "IMC: " << p1.calcularIMC() << endl;
    return 0;
}