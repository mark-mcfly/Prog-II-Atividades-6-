// Exercício 6 - Fila de atendimento
// Armazene nomes em uma fila de atendimento. Permita adicionar pessoas,
// chamar a próxima e informar quantas aguardam. Impeça a remoção quando a
// fila estiver vazia e mantenha a ordem de chegada.

#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Exercício 6 - Fila de atendimento
int main(){
    queue<string> fila;
    string nome;
    int opcao = -1;

    while(opcao != 0){
        cout << "\n--- Fila de Atendimento ---\n"
             << "1 - Adicionar pessoa\n2 - Chamar proxima\n3 - Quantas aguardam\n0 - Sair\nOpcao: ";
        cin >> opcao;
        cin.ignore(10000, '\n');

        switch(opcao){
            case 1:
                cout << "Nome: "; getline(cin, nome);
                fila.push(nome); // entra no final: ordem de chegada preservada
                cout << nome << " entrou na fila.\n";
                break;
            case 2:
                if(fila.empty()) cout << "Ninguem aguardando: nao e possivel chamar.\n";
                else {
                    cout << "Chamando: " << fila.front() << endl;
                    fila.pop();
                }
                break;
            case 3:
                cout << fila.size() << " pessoa(s) aguardando.\n";
                break;
            case 0: cout << "Encerrando...\n"; break;
            default: cout << "Opcao invalida.\n";
        }
    }
    return 0;
}
