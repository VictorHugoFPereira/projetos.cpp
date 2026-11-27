#include "staticStack.h"
#include "staticList.h"
#include "staticQueue.h"
#define TAM 5

/*
*EXERCÍCIO 1
*/
void transferQueueToStack(StaticQueue<int>& queue, StaticStack<int>& stack) {
    StaticStack<int> aux(TAM);
    int result;
    while(!queue.isEmpty()) {
        queue.dequeue(result);
        aux.push(result);   
    }

    while(!aux.isEmpty()) {
        aux.pop(result);
        stack.push(result);
    }
    if(!stack.isEmpty()) {
        stack.imprime_pilha();
    }


    while(!queue.isEmpty()) {
        queue.dequeue(result);
    }

}

/*
*EXERCÍCIO 4
*/
bool isMirror(StaticQueue<int>&queue, StaticStack<int>& stack) {
    int resultQueue, resultStack;
    bool par = false;
    StaticStack<int>auxStack(TAM);
    StaticQueue<int>auxQueue(TAM);
    if(queue.numElements() != stack.numElements()) {
        par = false;
    } else {
        while(!queue.isEmpty() && !stack.isEmpty()){
            stack.pop(resultStack);
            queue.dequeue(resultQueue);
            auxStack.push(resultStack);
            auxQueue.enqueue(resultQueue);
            if(resultQueue != resultStack) {
                par = false;
                break;              
            } else {
               par = true;
            }
        }
        while(!auxStack.isEmpty() && !auxQueue.isEmpty()) {
            auxStack.pop(resultStack);
            stack.push(resultStack);
            auxQueue.dequeue(resultQueue);
            queue.enqueue(resultQueue);
        }
    }
    return par;
}

int main() {
/*
*EXERCÍCIO 1
*/
    StaticQueue<int> queue(TAM);
    StaticStack<int> stack(TAM);

    queue.enqueue(10);
    queue.enqueue(20);
    queue.enqueue(30);
    queue.enqueue(40);
    queue.enqueue(50);
    cout << "-----------------------------------------" << endl;
    cout << "exercicio 1" << endl;
    queue.imprime_fila();
    stack.imprime_pilha();
    transferQueueToStack(queue, stack);
    queue.imprime_fila();
    stack.imprime_pilha();
    
/*
*Exercício 2
*/
    StaticList<int> list(TAM);

    list.insert(0,0);
    list.insert(0,1);
    list.insert(3,2);
    list.insert(5,3);
    list.insert(0,4);
    cout << "-----------------------------------------" << endl;
    cout << "exercicio 2" << endl;
    int result;
    list.imprime_lista();
    list.moveZerosToEnd(result);
    list.imprime_lista();

/*
*Exercício 3
*/
    StaticStack<int>stack2(TAM);
    stack2.push(4);
    stack2.push(2);
    stack2.push(5);
    stack2.push(1);
    stack2.push(3);

    cout << "-----------------------------------------" << endl;
    cout << "exercicio 3" << endl;
    cout<< "[pilha antes]", stack2.imprime_pilha();
    stack2.sortStack();
    cout<< "[pilha depois]", stack2.imprime_pilha();

/*
*Exercício 4
*/
    StaticQueue<int>filaEspelho(TAM);
    StaticStack<int>pilhaEspelho(TAM);
    filaEspelho.enqueue(1);
    filaEspelho.enqueue(2);
    filaEspelho.enqueue(3);
    filaEspelho.enqueue(4);
    filaEspelho.enqueue(5);

    pilhaEspelho.push(5);
    pilhaEspelho.push(5);
    pilhaEspelho.push(3);
    pilhaEspelho.push(2);
    pilhaEspelho.push(1);

    cout << "-----------------------------------------" << endl;
    cout << "exercicio 4" << endl;
    cout << "[fila antes]",filaEspelho.imprime_fila();
    cout << "[pilha antes]",pilhaEspelho.imprime_pilha();
    if(isMirror(filaEspelho, pilhaEspelho) == true) {
        cout << "Status: true" << endl;
    } else {
        cout << "Status: false" << endl;
    }
    cout << "[fila depois]",filaEspelho.imprime_fila();
    cout << "[pilha depois]",pilhaEspelho.imprime_pilha();
    
}