#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
	int data;
	struct Node *left, *right;
} Node;

Node* createNode(int data)
{
	Node* newnode = (Node*)malloc(sizeof(Node));

	newnode->data = data;
	newnode->left = NULL;
	newnode->right = NULL;

	return newnode;
}

void preorder(Node *root)
{
	if (root == NULL)
		return;

	printf("%d ", root->data);
	preorder(root->left);
	preorder(root->right);
}

void inorder(Node *root)
{
	if (root == NULL)
		return;

	inorder(root->left);
	printf("%d ", root->data);
	inorder(root->right);
}

void postorder(Node* root)
{
	if (root == NULL)
		return;

	postorder(root->left);
	postorder(root->right);
	printf("%d ", root->data);
}

void freeTree(Node *root)
{
	if (root==NULL)
		return;

	freeTree(root->left);
	freeTree(root->right);
	free(root);
}

int main(void)
{
	Node* root = createNode(1);

	root->left = createNode(2);
	root->right = createNode(3);
	root->left->left = createNode(4);
	root->left->right = createNode(5);

	printf("Preorder: ");
	preorder(root);
	printf("\n");

	printf("Inorder: ");
	inorder(root);
	printf("\n");

	printf("Postorder: ");
	postorder(root);
	printf("\n");

	return 0;
}



