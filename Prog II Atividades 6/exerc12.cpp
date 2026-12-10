// Exercício 12 - Comparação entre estruturas
// Faça um pequeno programa ou relatório comparando lista, fila e pilha:
// descreva como inserir e remover elementos em cada uma, identifique quais
// seguem FIFO e LIFO e indique uma aplicação prática para cada estrutura.

#include <iostream>
#include <list>
#include <queue>
#include <stack>
using namespace std;

// Exercício 12 - Comparação entre lista, fila e pilha
int main(){
    list<int> lista; queue<int> fila; stack<int> pilha;

    for(int i = 1; i <= 3; i++){ lista.push_back(i); fila.push(i); pilha.push(i); }
    lista.push_front(0); // lista permite inserir em qualquer ponta

    cout << "LISTA (insere/remove nas duas pontas e no meio)\n  Conteudo: ";
    for(int v : lista) cout << v << " ";
    lista.pop_front();
    cout << "\n  Apos pop_front removeu o 0 -> primeiro agora: " << lista.front() << "\n\n";

    cout << "FILA (FIFO)\n  Ordem de saida: ";
    while(!fila.empty()){ cout << fila.front() << " "; fila.pop(); }

    cout << "\n\nPILHA (LIFO)\n  Ordem de saida: ";
    while(!pilha.empty()){ cout << pilha.top() << " "; pilha.pop(); }

    cout << "\n\n=== Resumo ===\n"
         << "Estrutura | Inserir               | Remover              | Regra   | Aplicacao\n"
         << "Lista     | push_front/push_back  | pop_front/pop_back/  | nenhuma | lista de tarefas,\n"
         << "          | /insert               | remove/erase         |         | playlist de musicas\n"
         << "Fila      | push (no final)       | pop (do inicio)      | FIFO    | fila de impressao,\n"
         << "          |                       |                      |         | atendimento\n"
         << "Pilha     | push (no topo)        | pop (do topo)        | LIFO    | desfazer (Ctrl+Z),\n"
         << "          |                       |                      |         | historico de navegacao\n";
    return 0;
}
