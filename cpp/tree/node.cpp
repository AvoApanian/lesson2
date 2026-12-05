#include <iostream>
#include "node.hpp"

void Node::clear(){
	delete right;
	delete left;

	right = nullptr;
	left = nullptr;
}

Node::Node(int value){
	right = nullptr;
	left = nullptr;
	count = 1;
	this->value = value;
}

Node::~Node(){
	clear();
}
