// Exercício 9 - Pilha implementada manualmente
// Implemente uma pilha de inteiros usando um array, sem std::stack. Crie
// operações para empilhar, desempilhar, consultar o topo e verificar se está
// vazia. Controle a capacidade e trate pilha cheia ou vazia.

#include <iostream>
using namespace std;

// Exercício 9 - Pilha de inteiros com array (sem std::stack)
#define CAPACIDADE 5

class Pilha {
    int dados[CAPACIDADE];
    int topo; // índice do topo; -1 = vazia
public:
    Pilha() : topo(-1) {}
    bool vazia() const { return topo == -1; }
    bool cheia() const { return topo == CAPACIDADE - 1; }
    bool empilhar(int v){
        if(cheia()){ cout << "Erro: pilha cheia (" << v << " nao inserido).\n"; return false; }
        dados[++topo] = v;
        return true;
    }
    bool desempilhar(int &v){
        if(vazia()){ cout << "Erro: pilha vazia.\n"; return false; }
        v = dados[topo--];
        return true;
    }
    bool consultarTopo(int &v) const {
        if(vazia()){ cout << "Erro: pilha vazia.\n"; return false; }
        v = dados[topo];
        return true;
    }
};

int main(){
    Pilha p;
    int v;

    cout << "Pilha vazia? " << (p.vazia() ? "sim" : "nao") << endl;
    for(int i = 1; i <= 6; i++){ // o 6o empilhamento causa pilha cheia
        if(p.empilhar(i * 10)) cout << "Empilhado: " << i * 10 << endl;
    }
    if(p.consultarTopo(v)) cout << "Topo: " << v << endl;
    while(!p.vazia()){
        p.desempilhar(v);
        cout << "Desempilhado: " << v << endl;
    }
    p.desempilhar(v); // tenta desempilhar vazia
    cout << "Pilha vazia? " << (p.vazia() ? "sim" : "nao") << endl;
    return 0;
}
