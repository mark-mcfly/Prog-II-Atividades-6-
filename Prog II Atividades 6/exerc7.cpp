// Exercício 7 - Editor de texto com pilha
// Simule um editor usando std::stack<string>. Cada palavra digitada deve ser
// empilhada. Permita desfazer a última palavra com pop() e consultar a
// palavra no topo com top(). Demonstre a regra LIFO.

#include <iostream>
#include <stack>
#include <string>
using namespace std;

// Exercício 7 - Editor de texto com desfazer usando std::stack
int main(){
    stack<string> editor;
    string palavra;
    int opcao = -1;

    while(opcao != 0){
        cout << "\n--- Editor com Desfazer ---\n"
             << "1 - Digitar palavra\n2 - Desfazer ultima palavra (pop)\n"
             << "3 - Ver palavra do topo (top)\n0 - Sair\nOpcao: ";
        cin >> opcao;

        switch(opcao){
            case 1:
                cout << "Palavra: "; cin >> palavra;
                editor.push(palavra);
                break;
            case 2:
                if(editor.empty()) cout << "Nada para desfazer.\n";
                else {
                    cout << "Desfeito: " << editor.top() << endl;
                    editor.pop();
                }
                break;
            case 3:
                if(editor.empty()) cout << "Pilha vazia.\n";
                else cout << "Topo: " << editor.top() << endl;
                break;
            case 0: cout << "Encerrando...\n"; break;
            default: cout << "Opcao invalida.\n";
        }
    }
    // LIFO: a ultima palavra digitada e sempre a primeira a ser desfeita.
    return 0;
}
