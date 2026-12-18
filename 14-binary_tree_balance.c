#include "binary_trees.h"

/**
 * node_height - measures the height of a tree counted in nodes
 * @tree: pointer to the root node of the tree
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static size_t node_height(const binary_tree_t *tree)
{
	size_t left_height, right_height;

	if (tree == NULL)
		return (0);

	left_height = node_height(tree->left);
	right_height = node_height(tree->right);

	if (left_height > right_height)
		return (left_height + 1);

	return (right_height + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Return: balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return ((int)node_height(tree->left) - (int)node_height(tree->right));
}
