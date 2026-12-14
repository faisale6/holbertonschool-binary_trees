#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a new right child
 * @parent: Pointer to the parent node
 * @value: Integer to store in the new node
 *
 * Return: Pointer to new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new;

	if (parent == NULL)
	{
		return (NULL);
	}

	new = binary_tree_node(parent, value);

	if (new == NULL)
	{
		return (NULL);
	}

	if (parent->right != NULL)
	{
		new->right = parent->right;
		new->right->parent = new;
	}

	parent->right = new;
	return (new);
}
