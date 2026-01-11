#ifndef RED_BLACK_TREE_REDBLACKTREE_H
#define RED_BLACK_TREE_REDBLACKTREE_H

#include "Node.h"

class RedBlackTree {
    Node *root = nullptr;
    void BalanceTree();
    void LeftRotate(Node *x);
    void RightRotate(Node *x);
    void FixInsert(Node* k);
    void DeConstruct(Node* k);
    void InOrderHelper(Node *k);
    public:
    RedBlackTree();
    RedBlackTree(int value);
    ~RedBlackTree();
    void Add(int value);
    void Delete(int value);
    void InOrder();
    void Search(int value);
};


#endif //RED_BLACK_TREE_REDBLACKTREE_H