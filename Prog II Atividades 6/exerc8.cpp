// Exercício 8 - Inversão de frase com pilha
// Leia uma frase, armazene suas palavras em uma pilha e retire-as para exibi-
// las em ordem inversa. Explique por que a última palavra inserida é a
// primeira a sair.

#include <iostream>
#include <stack>
#include <sstream>
#include <string>
using namespace std;

// Exercício 8 - Inversão de frase com pilha
int main(){
    string frase, palavra;
    stack<string> pilha;

    cout << "Digite uma frase: ";
    getline(cin, frase);

    istringstream ss(frase);
    while(ss >> palavra) pilha.push(palavra);

    cout << "Frase invertida: ";
    while(!pilha.empty()){
        cout << pilha.top() << " ";
        pilha.pop();
    }
    cout << endl;

    // Explicação: a pilha segue LIFO (Last In, First Out). Só o topo é acessível,
    // e o topo é sempre o elemento inserido por último. Como a última palavra da
    // frase é a última a ser empilhada, ela fica no topo e é a primeira a sair.
    return 0;
}
