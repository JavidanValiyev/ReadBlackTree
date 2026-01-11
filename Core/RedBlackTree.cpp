#include "RedBlackTree.h"

#include <iostream>
#include <ostream>

void RedBlackTree::BalanceTree() {
}

void RedBlackTree::LeftRotate(Node *x) {
    Node *y = x->right;
    x->right = y->left;
    if (y->left != nullptr) {
        y->left->parent = x;
    }
    y->parent = x->parent;
    if (x->parent == nullptr) {
        root = y;
    } else if (x == x->parent->left) {
        x->parent->left = y;
    } else {
        x->parent->right = y;
    }
    y->left = x;
    x->parent = y;
}

void RedBlackTree::RightRotate(Node *x) {
    Node *y = x->left;
    x->left = y->right;
    if (y->right != nullptr) {
        y->right->parent = x;
    }
    y->parent = x->parent;
    if (x->parent == nullptr) {
        root = y;
    } else if (x == x->parent->right) {
        x->parent->right = y;
    } else {
        x->parent->left = y;
    }
    y->right = x;
    x->parent = y;
}

void RedBlackTree::FixInsert(Node *k) {
    while (k != root && k->parent->color == 'r') {
        if (k->parent == k->parent->parent->left) {
            Node *u = k->parent->parent->right; // uncle
            if (u != nullptr && u->color == 'r') {
                k->parent->color = 'b';
                u->color = 'b';
                k->parent->parent->color = 'r';
                k = k->parent->parent;
            } else {
                if (k == k->parent->right) {
                    k = k->parent;
                    LeftRotate(k);
                }
                k->parent->color = 'b';
                k->parent->parent->color = 'r';
                RightRotate(k->parent->parent);
            }
        } else {
            Node *u = k->parent->parent->left; // uncle
            if (u != nullptr && u->color == 'r') {
                k->parent->color = 'b';
                u->color = 'b';
                k->parent->parent->color = 'r';
                k = k->parent->parent;
            } else {
                if (k == k->parent->left) {
                    k = k->parent;
                    RightRotate(k);
                }
                k->parent->color = 'b';
                k->parent->parent->color = 'r';
                LeftRotate(k->parent->parent);
            }
        }
    }
    root->color = 'b';
}

void RedBlackTree::DeConstruct(Node *k) {
    if (k == nullptr)
        return;
    DeConstruct(k->left);
    DeConstruct(k->right);
    free(k);
}

void RedBlackTree::InOrderHelper(Node *k) {
    if (k == nullptr)
        return;
    InOrderHelper(k->left);
    std::cout << k->value << std::endl;
    InOrderHelper(k->right);
}

RedBlackTree::RedBlackTree() {
    root = nullptr;
}

RedBlackTree::RedBlackTree(int value) {
    root = new Node(value);
}

RedBlackTree::~RedBlackTree() {
    DeConstruct(root);
    free(this);
}

void RedBlackTree::Add(int value) {
    if (root == nullptr) {
        root = new Node(value, 'b');
        return;
    }
    auto *current = root;
    while (true) {
        if (current->value > value) {
            if (current->left == nullptr) {
                current->left = new Node(value, 'r');
                current->left->parent = current;
                current = current->left;
                break;
            }
            current = current->left;
        } else {
            if (current->right == nullptr) {
                current->right = new Node(value, 'r');
                current->right->parent = current;
                current = current->right;
                break;
            }
            current = current->right;
        }
    }
    if (current->parent->parent == nullptr)
        return;

    FixInsert(current);
}

void RedBlackTree::Delete(int value) {
}

void RedBlackTree::InOrder() {
    InOrderHelper(root);
}

void RedBlackTree::Search(int value) {
    auto current = root;
    while (current !=nullptr) {
        if (current->value == value) {
            std::cout << current->value << std::endl;
            return;
        }
        if (current->value > value) {
            current = current->left;
        }
        else {
            current = current->right;
        }
    }
    std::cout<<"Value not found : "<<value<<std::endl;
}
