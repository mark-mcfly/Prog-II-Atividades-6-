// Exercício 11 - Construção de lista encadeada
// Defina um nó com um valor inteiro e um ponteiro para o próximo nó. Construa
// uma lista simplesmente encadeada com pelo menos cinco elementos, percorra-a
// para exibir os valores e libere toda a memória alocada.

#include <iostream>
using namespace std;

// Exercício 11 - Lista simplesmente encadeada
struct No {
    int valor;
    No* prox;
};

int main(){
    No* inicio = nullptr;
    No* fim = nullptr;

    // Construção com 5 elementos (inserção no final)
    for(int i = 1; i <= 5; i++){
        No* novo = new No{i * 10, nullptr};
        if(inicio == nullptr) inicio = fim = novo;
        else { fim->prox = novo; fim = novo; }
    }

    // Percurso
    cout << "Lista: ";
    for(No* p = inicio; p != nullptr; p = p->prox) cout << p->valor << " -> ";
    cout << "NULL" << endl;

    // Liberação de toda a memória
    int liberados = 0;
    while(inicio != nullptr){
        No* temp = inicio;
        inicio = inicio->prox;
        delete temp;
        liberados++;
    }
    fim = nullptr;
    cout << liberados << " nos liberados.\n";
    return 0;
}
