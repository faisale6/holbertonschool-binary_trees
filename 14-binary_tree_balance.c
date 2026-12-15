#include "binary_trees.h"

/**
 * binary_tree_balance - Measures the balance factor
 * @tree: Pointer to the root of the tree
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
	{
		return (0);
	}

	if (tree->left != NULL)
	{
		left_height = binary_tree_height(tree->left) + 1;
	}
	else
	{
		left_height = 0;
	}

	if (tree->right != NULL)
	{
		right_height = binary_tree_height(tree->right) + 1;
	}
	else
	{
		right_height = 0;
	}
	return (left_height - right_height);
}
