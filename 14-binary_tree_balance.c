#include "binary_trees.h"

/**
 * tree_height_bal - Measures height of a subtree for balance calculation
 * @tree: Pointer to the root node of the subtree
 *
 * Return: Height of the subtree, or 0 if tree is NULL
 */
static size_t tree_height_bal(const binary_tree_t *tree)
{
	size_t left_h, right_h;

	if (tree == NULL)
		return (0);

	left_h = tree_height_bal(tree->left);
	right_h = tree_height_bal(tree->right);

	return (1 + (left_h > right_h ? left_h : right_h));
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return ((int)tree_height_bal(tree->left) -
		(int)tree_height_bal(tree->right));
}
