// Exercício 1 - Refatoração com ponteiro inteligente
// Considere o código: int *ptr = new int(42); delete ptr; Refatore-o para
// usar std::unique_ptr e std::make_unique, mantendo a impressão do valor.
// Explique por que a liberação manual deixa de ser necessária.

#include <stdio.h>
#include <iostream>
#include <memory>
using namespace std;

int main(){
// O std::make_unique<int>(42) cria um novo espaço na memória do computador para guardar o número inteiro 42 e garante que o nosso ponteiro ptr é o único dono desse espaço. Como ele é o único dono exclusivo, quando o ptr deixar de ser usado, o computador sabe que 
//pode libertar essa memória de forma totalmente segura e automática.
std::unique_ptr<int> ptr = std::make_unique<int>(42);
std::cout << *ptr << std::endl;


}