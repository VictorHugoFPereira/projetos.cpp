/**
 * Implementação de uma pilha com armazenamento estático
 * usando vetor (array unidimensional).
 */

#ifndef STATIC_STACK_H
#define STATIC_STACK_H

#include <iostream>
#include "stack.h"

using namespace std;

template <typename T>
class StaticStack : public Stack<T>
{
protected:
    // Índice do elemento no topo da pilha
    int top;

    // Tamanho da pilha
    int size;

    // Array que armazena as referências para os elementos
    T *elements;

public:
    /**
     * Constrói uma pilha com um tamanho máximo.
     */
    StaticStack(int max_size);

    bool isEmpty();
    bool isFull();
    int numElements();
    int push(T element);
    int pop(T &result);
    int return_top(T &result);
    void imprime_pilha();
    void sortStack();
};

template <typename T>
StaticStack<T>::StaticStack(int max_size)
{
    elements = new T[max_size];
    size = max_size;
    top = -1;
}

template <typename T>
bool StaticStack<T>::isEmpty()
{
    return top == -1;
}

template <typename T>
bool StaticStack<T>::isFull()
{
    return top == size - 1;
}

template <typename T>
int StaticStack<T>::numElements()
{
    return top + 1;
}

/**
 * Retorna 0 se o elemento foi inserido na pilha.
 * Retorna 2 se a pilha estiver cheia.
 */
template <typename T>
int StaticStack<T>::push(T element)
{
    if (isFull())
        return 2;
    else
    {
        elements[++top] = element;
        return 0;
    }
}

/**
 * Retorna 0 se o elemento foi inserido na pilha.
 * Retorna 3 se a pilha estiver vazia.
 */
template <typename T>
int StaticStack<T>::pop(T &result)
{
    if (isEmpty())
        return 3;
    else
    {
        result = elements[top];
        top--;

        return 0;
    }
}

/**
 * Retorna 0 se o elemento foi inserido na pilha.
 * Retorna 3 se a pilha estiver vazia.
 */
template <typename T>
int StaticStack<T>::return_top(T &result)
{
    if (isEmpty())
        return 3;
    else
    {
        result = elements[top];

        return 0;
    }
}

template <typename T>
void StaticStack<T>::imprime_pilha()
{
    cout << "pilha:";
    if(isEmpty()){
        cout << "<vazia>";
    }
    for (int i = 0; i <= top; i++)
    {
        cout << elements[i] << " ";
    }
    cout << "(base->topo)" << endl;
}

/*
 *EXERCÍCIO 3
 */
template <typename T>
void StaticStack<T>::sortStack()
{
    T resultOg, resultAux;
    StaticStack<T> auxStack(numElements());
    while (!isEmpty()){
        pop(resultOg); /// pega o topo da pilha original
        if (!auxStack.isEmpty()){ ///se a pilha auxiliar não estiver vazia, atualiza o valor do topo
            auxStack.return_top(resultAux);///iguala o topo da auxiliar para a variável resultaux, ao invés de retirar
        }
        /// Se a pilha auxiliar estiver vazia ou a variável for maior ou igual ao topo da pilha, será enviado o valor para a pilha auxiliar
        if (auxStack.isEmpty() || resultOg >= resultAux){
            auxStack.return_top(resultAux);
            auxStack.push(resultOg);
        }else{/// Se não, enquanto o valor for maior do que o topo da pilha auxiliar, a pilha auxiliar irá tirar o topo e jogar para a pilha original
            while (resultOg < resultAux && !auxStack.isEmpty()){///Enquanto o topo(pilha original) for menor que o topo(pilha auxiliar) e a pilha não estiver vazia
                auxStack.pop(resultAux);///retira o topo da auxiliar e coloca na variavel do topo
                push(resultAux);///preenche na pilha original com a variavel do topo
            }
            auxStack.push(resultOg);///pilha auxiliar puxa o valor 
        }
    }
    /// Enquanto a pilha auxiliar estiver cheia, a pilha auxiliar vai jogar elementos para a pilha original
    while (!auxStack.isEmpty()){
        auxStack.pop(resultOg);
        push(resultOg);
    }
}

#endif
