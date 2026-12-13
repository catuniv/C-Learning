#include <stdio.h>
#include <stdio.h>

// All Node Count
int countNodes(Node* root)
{
	if (root==NULL)
		return 0;

	return 1 + countNodes(root->left) + countNodes(root->right);
}

// Leaf Node
int countLeaves(Node* root)
{
	if (root == NULL)
		return 0;

	if (root->left == NULL && root->right == NULL)
		return 1;

	return countLeaves(root->left) + countLeaves(root->right);
}


int height(Node* root)
	if (root == NULL)
		return 0;

	int left = height(root->left);
	int right = height(root->right);

	if (left > right)
		return left + 1;
	else
		return right + 1;

	// == return 1 + (left > right ? left : right);
}

