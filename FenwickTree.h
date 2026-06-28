#ifndef FENWICKTREE_H
#define FENWICKTREE_H

#include <iostream>
#include <sstream>
#include <string>
using namespace std;


class FenwickTree{
    private:
    int value;
    int leftSize;
    FenwickTree* left;
    FenwickTree* right;

    public:
    FenwickTree(int value){
        this->value = value;
        this->leftSize = 0;
        left = NULL;
        right = NULL;
    }
    FenwickTree(
        int leftSize,
        FenwickTree* left,
        FenwickTree* right
    )
    {
        this->leftSize = leftSize;
        this->left = left;
        this->right = right;
        value = left->value + right->value;
    }

    bool isLeaf(){
        return left == NULL && right == NULL;
    }

    string toString(){
        stringstream ss;
        ss << "[" << value << ", " << leftSize;

        if(!isLeaf()){
            ss << ", " << left->toString();
            ss << ", " << right->toString();
        }

        ss << "]";

        return ss.str();
    }

    static FenwickTree* allZeros(int n){
        if(n == 0)
            return NULL;

        if(n == 1)
            return new FenwickTree(0);

        int m = n/2;

        return new FenwickTree(n-m, allZeros(n-m), allZeros(m));
    }

    int size(){
        if(isLeaf())
            return 1;

        return left->size() + right->size();
    }

    void increment(int i, int delta){
        if(isLeaf()){
            value += delta;
            return;
        }
        
        if(i < leftSize){
            left->increment(i, delta);
        }

        else{
            right->increment(i-leftSize, delta);
        }

        value = left->value + right->value;
    }

    int prefixSum(int upto){
        if(upto <= 0)
            return 0;

        if(isLeaf()){
            return value;
        }

        if(upto >= leftSize){
            return left->value + right->prefixSum(
                     upto-leftSize
                   );
        }

        return left->prefixSum(upto);
    }

    int between(int lo, int hi){
        return prefixSum(hi) - prefixSum(lo);
    }
};
#endif