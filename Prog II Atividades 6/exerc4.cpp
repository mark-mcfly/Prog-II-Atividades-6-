// Exercício 4 - Operações com lista de inteiros
// Crie uma lista de inteiros e permita inserir valores, remover o primeiro
// elemento, remover o último, remover todas as ocorrências de um valor
// informado e exibir a lista atualizada. Trate a lista vazia antes de tentar
// remover elementos.

#include <iostream>
#include <list>
using namespace std;

// Exercício 4 - Operações com lista de inteiros
void exibir(const list<int>& l){
    if(l.empty()){ cout << "Lista vazia.\n"; return; }
    cout << "Lista: ";
    for(int v : l) cout << v << " ";
    cout << endl;
}

int main(){
    list<int> lista;
    int opcao = -1, valor;

    while(opcao != 0){
        cout << "\n--- Lista de Inteiros ---\n"
             << "1 - Inserir valor\n2 - Remover primeiro\n3 - Remover ultimo\n"
             << "4 - Remover todas as ocorrencias de um valor\n5 - Exibir lista\n0 - Sair\nOpcao: ";
        cin >> opcao;

        switch(opcao){
            case 1:
                cout << "Valor: "; cin >> valor;
                lista.push_back(valor);
                exibir(lista);
                break;
            case 2:
                if(lista.empty()) cout << "Lista vazia: nada para remover.\n";
                else { lista.pop_front(); exibir(lista); }
                break;
            case 3:
                if(lista.empty()) cout << "Lista vazia: nada para remover.\n";
                else { lista.pop_back(); exibir(lista); }
                break;
            case 4:
                if(lista.empty()) cout << "Lista vazia: nada para remover.\n";
                else {
                    cout << "Valor a remover: "; cin >> valor;
                    lista.remove(valor);
                    exibir(lista);
                }
                break;
            case 5: exibir(lista); break;
            case 0: cout << "Encerrando...\n"; break;
            default: cout << "Opcao invalida.\n";
        }
    }
    return 0;
}
