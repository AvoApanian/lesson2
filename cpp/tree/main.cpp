#include <iostream>
#include "binaryTree.hpp"

int main(){

	BinaryTree tree;

	std::cout << "Adding stuff..." << std::endl;

	tree.add(30);
	tree.add(20);
	tree.add(40);
	tree.add(25);
	tree.add(35);
	tree.add(50);
	tree.add(20);

	std::cout << "Removing 20: " << tree.remove(20) << std::endl;
	std::cout << "Removing 25: " << tree.remove(25) << std::endl;
	std::cout << "Removing 40: " << tree.remove(40) << std::endl;
	std::cout << "Removing 30: " << tree.remove(30) << std::endl;
	std::cout << "Removing 100: " << tree.remove(100) << std::endl;

	std::cout << "Done." << std::endl;

	return 0;
}
