#include "binaryTree.hpp"

BinaryTree::BinaryTree(){
	root = nullptr;
}


bool BinaryTree::add(int value){
	if (root == nullptr){
		root = new Node(value);
		return 1;
	};

	Node* current = root;

	while (1){
		if (value > current->value){
			if (current->right == nullptr){
				current->right = new Node(value);
				return 1;
			}
		
			current = current->right;
		}else if (value < current->value){
			if (current->left == nullptr){
				current->left = new Node(value);
				return 1;
			}

			current = current -> left;

		}else {
			current->count ++;
			return 1;
		}
	}
}



bool BinaryTree::remove(int value){
	Node* current = root;
	Node* parent = nullptr;
	bool a;

	while (current != nullptr){
		if (value > current->value){
			parent = current;
			current = current->right;
			a = 1;
		}
		else if (value < current->value){
			parent = current;
			current = current->left;
			a = 0;
		}else{
			if (current->count > 1){
				current->count--;
				return true;
			}
			break;
		}
	}

	if (current == nullptr){
		return false;
	}

	if (current->left == nullptr || current->right == nullptr){
		Node* child;

		if (current->left != nullptr){
			child = current->left;
		}else{
			child = current->right;
		}

		if (parent == nullptr){
			root = child;
		}else if (a == 1){
			parent->right = child;
		}else{
			parent->left = child;
		}

		current->left = nullptr;
		current->right = nullptr;
		delete current;
		return true;
	}

	Node* successor = current->right;
	Node* successorParent = current;

	while (successor->left != nullptr){
		successorParent = successor;
		successor = successor->left;
	}

	if (successorParent != current){
		successorParent->left = successor->right;
		successor->right = current->right;
	}

	successor->left = current->left;

	if (parent == nullptr){
		root = successor;
	}else if (a == 1){
		parent->right = successor;
	}else{
		parent->left = successor;
	}

	current->left = nullptr;
	current->right = nullptr;
	delete current;

	return true;
}


