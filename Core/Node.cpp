#include "Node.h"

#include <string>


Node::Node(int const value, const char color) {
    left = right = parent = nullptr;
    this->value = value;
    this->color = color;
}

Node::~Node() {
    free(this);
}
