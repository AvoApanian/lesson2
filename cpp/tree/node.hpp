#ifndef NODE_HPP
#define NODE_HPP

class Node {
private:
	Node* right;
	Node* left;
	int value;
	int count;

	friend class BinaryTree;

	void clear();

public:
	Node(char value) = delete;
	Node(float value) = delete;

	Node(int value);
	~Node();
};

#endif
