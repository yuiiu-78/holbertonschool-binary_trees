#include "binary_trees.h"

/**
 * tree_height - measures the height of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: the height, or -1 if tree is NULL
 */
static int tree_height(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (-1);

	left = tree_height(tree->left);
	right = tree_height(tree->right);

	if (left > right)
		return (left + 1);

	return (right + 1);
}

/**
 * tree_size - measures the number of nodes in a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: the number of nodes, or 0 if tree is NULL
 */
static size_t tree_size(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (1 + tree_size(tree->left) + tree_size(tree->right));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int h;
	size_t expected;

	if (tree == NULL)
		return (0);

	h = tree_height(tree);
	expected = (1UL << (h + 1)) - 1;

	if (tree_size(tree) == expected)
		return (1);

	return (0);
}
