#include "binary_trees.h"

/**
 * binary_tree_uncle - Finds the uncle of a node
 * @node: Pointer to the node
 *
 * Return: Pointer to the uncle, or NULL
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	if (node == NULL)
	{
		return (NULL);
	}

	if (node->parent == NULL)
	{
		return (NULL);
	}

	if (node->parent->parent == NULL)
	{
		return (NULL);
	}

	if (node->parent->parent->right == node->parent)
	{
		return (node->parent->parent->left);
	}

	if (node->parent->parent->left == node->parent)
	{
		return (node->parent->parent->right);
	}
	return (NULL);
}
