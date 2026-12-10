// Exercício 5 - Fila de documentos
// Implemente um sistema de impressão usando std::queue<string>. Permita
// adicionar documentos, processar o próximo documento, consultar o próximo
// sem removê-lo e verificar se a fila está vazia. Demonstre a regra FIFO.

#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Exercício 5 - Fila de documentos (impressão) com std::queue
int main(){
    queue<string> fila;
    string doc;

    // Demonstração automática da regra FIFO
    cout << "=== Demonstracao FIFO ===\n";
    fila.push("relatorio.pdf");
    fila.push("foto.png");
    fila.push("contrato.docx");
    cout << "Adicionados: relatorio.pdf, foto.png, contrato.docx\n";
    while(!fila.empty()){
        cout << "Imprimindo: " << fila.front() << endl; // sai na mesma ordem em que entrou
        fila.pop();
    }
    cout << "(o primeiro a entrar foi o primeiro a sair)\n";

    int opcao = -1;
    while(opcao != 0){
        cout << "\n--- Fila de Impressao ---\n"
             << "1 - Adicionar documento\n2 - Processar proximo\n3 - Consultar proximo\n"
             << "4 - Verificar se esta vazia\n0 - Sair\nOpcao: ";
        cin >> opcao;
        cin.ignore(10000, '\n');

        switch(opcao){
            case 1:
                cout << "Nome do documento: "; getline(cin, doc);
                fila.push(doc);
                break;
            case 2:
                if(fila.empty()) cout << "Fila vazia.\n";
                else { cout << "Imprimindo: " << fila.front() << endl; fila.pop(); }
                break;
            case 3:
                if(fila.empty()) cout << "Fila vazia.\n";
                else cout << "Proximo: " << fila.front() << endl;
                break;
            case 4:
                cout << (fila.empty() ? "A fila esta vazia.\n" : "A fila NAO esta vazia.\n");
                break;
            case 0: cout << "Encerrando...\n"; break;
            default: cout << "Opcao invalida.\n";
        }
    }
    return 0;
}
