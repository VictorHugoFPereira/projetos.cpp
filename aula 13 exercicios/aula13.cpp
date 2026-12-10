#include "staticList.h"
#include "singlyLinkedList.h"
#include "doublyLinkedList.h"
#define TAM 3
#define TAM2 10
int main () {
////Exercício 1
    SinglyLinkedList<int>linkedList;
    linkedList.insert(4, 0);
    linkedList.insert(1, 1);
    linkedList.insert(0, 2);
    linkedList.insert(1, 3);

    cout << "-------------------------" << endl;
    cout << "exercicio 1" << endl;
    linkedList.imprime_listaencadeada();
    cout << "convertido: " << linkedList.convertToInt(linkedList) << endl;

///Exercício 3
    SinglyLinkedList<int>linkedListDiv;
    cout << "-------------------------" << endl;
    cout << "exercicio 3" << endl;
    for(int i = 0; i < TAM2; i++) {
        linkedListDiv.insert(i*10, i);
    }
    cout << "[lista antes]", linkedListDiv.imprime_listaencadeada();
    linkedListDiv.split(40, linkedListDiv);
    cout << "[lista depois]", linkedListDiv.imprime_listaencadeada();

//Exercício 4
    DoublyLinkedList<int>doublelinked;
    for(int i = 0; i < TAM2; i++) {
        doublelinked.insert(i, i);
    }
    cout << "-------------------------" << endl;
    cout << "exercicio 4" << endl;
    doublelinked.imprime_lista();
    if(doublelinked.ordenada(doublelinked) == true) {
        cout << "Esta ordenada!" << endl;
    } else {
        cout << "Nao esta ordenada!" << endl;
    }
    return 0;
}