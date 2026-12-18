#include "binary_trees.h"

/**
 * perfect_levels - gets the number of levels of a tree if it is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: number of levels if the tree is perfect, otherwise -1
 */
static int perfect_levels(const binary_tree_t *tree)
{
	int left_levels, right_levels;

	if (tree == NULL)
		return (0);

	left_levels = perfect_levels(tree->left);
	right_levels = perfect_levels(tree->right);

	if (left_levels == -1 || right_levels == -1)
		return (-1);

	if (left_levels != right_levels)
		return (-1);

	return (left_levels + 1);
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if (perfect_levels(tree) == -1)
		return (0);

	return (1);
}
