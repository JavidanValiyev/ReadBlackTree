#include "Core/RedBlackTree.h"

int main() {
    auto *tree = new RedBlackTree(3);
    tree->Add(7);
    tree->Add(8);
    tree->Add(30);
    tree->Add(13);
    tree->Add(14);
    tree->Add(10);
    tree->Add(5);
    tree->Add(6);
    tree->InOrder();
    tree->Search(30);
    tree->Search(2000);
}