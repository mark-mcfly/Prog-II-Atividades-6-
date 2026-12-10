// Exercício 2 - Comparação entre smart pointers
// Crie um programa que demonstre o uso de std::unique_ptr, std::shared_ptr e
// std::weak_ptr. Mostre a posse exclusiva, a contagem de referências com
// use_count() e como lock() permite verificar se o objeto observado ainda
// existe.

#include <stdio.h>
#include <iostream>
#include <memory>
using namespace std;

int main(){
    //std::unique_ptr
    std::unique_ptr<int> ptr = std::make_unique<int>(42);
    std::cout << *ptr << std::endl;

    // posse exclusiva: nao pode copiar, apenas transferir com move
    std::unique_ptr<int> novoDono = std::move(ptr);
    if (!ptr) {
        std::cout << "ptr ficou vazio, novo dono guarda " << *novoDono << std::endl;
    }

    //shared_ptr:
    std::shared_ptr<int> ptr1 = std::make_shared<int>(10);
    std::shared_ptr<int> ptr2 = ptr1;
    std::cout << ptr1.use_count() << std::endl; 

    //weak_ptr:
    std::shared_ptr<int> sp = std::make_shared<int>(20);
    std::weak_ptr<int> wp = sp; // wp observa sp, mas não impede a libertaçao

    if (auto spt = wp.lock()) { // lock retorna shared_ptr se o objeto ainda
    std::cout << *spt << std::endl; // Saída: 20
    }

    sp.reset(); // destroi o objeto, pois sp era o unico dono

    if (auto spt = wp.lock()) {
        std::cout << *spt << std::endl;
    } else {
        std::cout << "O objeto nao existe mais" << std::endl;
    }
}
