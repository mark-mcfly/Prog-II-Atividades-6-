// Exercício 10 - Fila implementada manualmente
// Implemente uma fila de inteiros usando array ou lista encadeada, sem
// std::queue. Crie operações de inserção, remoção e verificação de fila
// vazia. Garanta e explique a ordem FIFO.

#include <iostream>
using namespace std;

// Exercício 10 - Fila de inteiros com lista encadeada (sem std::queue)
struct No {
    int valor;
    No* prox;
};

class Fila {
    No* inicio; // de onde se remove
    No* fim;    // onde se insere
public:
    Fila() : inicio(nullptr), fim(nullptr) {}
    ~Fila(){ int v; while(remover(v)); }
    bool vazia() const { return inicio == nullptr; }
    void inserir(int v){
        No* novo = new No{v, nullptr};
        if(vazia()) inicio = fim = novo;
        else { fim->prox = novo; fim = novo; } // entra sempre no final
    }
    bool remover(int &v){
        if(vazia()) return false;
        No* temp = inicio;
        v = temp->valor;
        inicio = inicio->prox; // sai sempre do início
        if(inicio == nullptr) fim = nullptr;
        delete temp;
        return true;
    }
};

int main(){
    Fila f;
    int v;
    cout << "Fila vazia? " << (f.vazia() ? "sim" : "nao") << endl;
    for(int i = 1; i <= 4; i++){
        f.inserir(i * 10);
        cout << "Inserido: " << i * 10 << endl;
    }
    cout << "Fila vazia? " << (f.vazia() ? "sim" : "nao") << endl;
    while(f.remover(v)) cout << "Removido: " << v << endl;
    if(!f.remover(v)) cout << "Fila vazia: nada a remover.\n";

    // FIFO: novos elementos são ligados ao 'fim' e a remoção ocorre no 'inicio',
    // então a ordem de saída é igual à ordem de entrada (10, 20, 30, 40).
    return 0;
}
