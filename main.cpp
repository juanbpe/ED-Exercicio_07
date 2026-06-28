#include <iostream>
#include "FenwickTree.h"
using namespace std;

int main(){
    cout << "Criando arvore com zeros:" << endl;

    FenwickTree* arvore =
        FenwickTree::allZeros(8);

    cout << arvore->toString()
         << endl;

    cout << "\nTamanho da arvore: ";

    cout << arvore->size()
         << endl;

    cout << "\nIncrementando valores..." 
         << endl;

    arvore->increment(0, 4);
    arvore->increment(1, 2);
    arvore->increment(2, 5);
    arvore->increment(3, 3);
    arvore->increment(4, 6);
    arvore->increment(5, 1);

    cout << arvore->toString()
         << endl;

    cout << "\nSoma prefixo:" << endl;

    cout << "prefixSum(1): "
         << arvore->prefixSum(1)
         << endl;

    cout << "prefixSum(3): "
         << arvore->prefixSum(3)
         << endl;

    cout << "prefixSum(6): "
         << arvore->prefixSum(6)
         << endl;

    cout << "\nSoma entre intervalos:" << endl;

    cout << "between(1,4): "
         << arvore->between(1,4)
         << endl;

    cout << "between(2,6): "
         << arvore->between(2,6)
         << endl;

    cout << "\nNova alteracao:" << endl;

    arvore->increment(2,10);

    cout << arvore->toString()
         << endl;

    cout << "prefixSum(6): "
         << arvore->prefixSum(6)
         << endl;

    return 0;
}