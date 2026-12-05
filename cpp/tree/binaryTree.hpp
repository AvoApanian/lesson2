#ifndef BINARYTREE_HPP
#define BINARYTREE_HPP
#include "node.hpp"

class BinaryTree{
private:
	Node* root;
public:
	BinaryTree();
	bool add(int value);
	bool remove(int value);
};

#endif
