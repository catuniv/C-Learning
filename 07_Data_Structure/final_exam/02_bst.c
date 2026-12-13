#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
	int datat;
	struct Node* left, right;
}Node;


Node* createNode(int data)
{
	Node* node = (Node*)malloc(sizeof(Node));

	node->data = data;
	node->left = NULL;
	node->right = NULL;

	return node;
}

Node* insert(Node* root, int data)
{
	if (root == NULL)
		return createNode(data);

	if (data < root->data)
		root->left = insert(root->left, data);
	else if (data > root->data)
		root->right = insert(root->right, data);

	return root;
}

Node* search(Node* root, int data)
{
	if (root==NULL || root->data == data)
		return root;

	if (data < root->data)
		return search(root->left, data);

	return search(root->right, data);
}

Node* findMin(Node* root)
{
	while(root->left != NULL)
		root = root->left;

	return root;
}

Node* deleteNode(Node* root, int data)
{
	if (root == NULL)
		return NULL;

	if (data < root->data)
		root->left = deleteNode(root->left, data);
	else if (data > root->data)
		root->right = deleteNode(root->right, data);
	else
	{
		if (root->left == NULL)
		{
			Node* temp = root->right;
			free(root);
			return temp;
		}
		else if (root->right == NULL)
		{
			Node* temp = root->right;
			free(root);
			return temp;
		}

		Node* temp = findMin(root->right);

		root->data = temp->data;

		root->right = deleteNode(root->right, temp->data);
	}

	return root;
}
