// Exercício 3 - Lista de tarefas
// Utilize std::list<string> para criar um gerenciador de tarefas. Ofereça
// opções para inserir tarefa no início e no final, remover tarefas por texto,
// listar os elementos e mostrar a quantidade usando size().

#include <iostream>
#include <list>
#include <string>
using namespace std;

// Exercício 3 - Gerenciador de tarefas com std::list
int main(){
    list<string> tarefas;
    int opcao = -1;
    string texto;

    while(opcao != 0){
        cout << "\n--- Gerenciador de Tarefas ---\n"
             << "1 - Inserir no inicio\n2 - Inserir no final\n3 - Remover por texto\n"
             << "4 - Listar tarefas\n5 - Mostrar quantidade\n0 - Sair\nOpcao: ";
        cin >> opcao;
        cin.ignore(10000, '\n');

        switch(opcao){
            case 1:
                cout << "Tarefa: "; getline(cin, texto);
                tarefas.push_front(texto);
                break;
            case 2:
                cout << "Tarefa: "; getline(cin, texto);
                tarefas.push_back(texto);
                break;
            case 3: {
                cout << "Texto a remover: "; getline(cin, texto);
                size_t antes = tarefas.size();
                tarefas.remove(texto); // remove todos os elementos iguais ao texto
                if(tarefas.size() == antes) cout << "Tarefa nao encontrada.\n";
                else cout << "Tarefa removida.\n";
                break;
            }
            case 4:
                if(tarefas.empty()) cout << "Nenhuma tarefa.\n";
                else{
                    int i = 1;
                    for(const string& t : tarefas) cout << i++ << ". " << t << endl;
                }
                break;
            case 5:
                cout << "Quantidade de tarefas: " << tarefas.size() << endl;
                break;
            case 0: cout << "Encerrando...\n"; break;
            default: cout << "Opcao invalida.\n";
        }
    }
    return 0;
}
