#include "binary_trees.h"

/**
 * perf_height - Measures the height of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Height of tree, or 0 if tree is NULL
 */
static size_t perf_height(const binary_tree_t *tree)
{
	size_t left_h, right_h;

	if (tree == NULL)
		return (0);

	left_h = perf_height(tree->left);
	right_h = perf_height(tree->right);

	return (1 + (left_h > right_h ? left_h : right_h));
}

/**
 * perf_check - Checks if tree is perfect given expected height
 * @tree: Pointer to current node
 * @height: Expected height from this node down
 *
 * Return: 1 if perfect, 0 otherwise
 */
static int perf_check(const binary_tree_t *tree, size_t height)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (height == 1 ? 1 : 0);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (perf_check(tree->left, height - 1) &&
		perf_check(tree->right, height - 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (perf_check(tree, perf_height(tree)));
}
