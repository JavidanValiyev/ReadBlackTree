#ifndef RED_BLACK_TREE_NODE_H
#define RED_BLACK_TREE_NODE_H
#include <cstdlib>


struct Node {
public:
    int value;
    Node *left;
    Node *right;
    Node *parent;
    char color;
    explicit Node(int value,char color='b');
    ~Node();
};


#endif //RED_BLACK_TREE_NODE_H
