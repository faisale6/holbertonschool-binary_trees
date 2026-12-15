#include "binary_trees.h"

/**
 * tree_depth - Calculates the depth of the leftmost leaf
 * @tree: Pointer to the root node
 *
 * Return: Depth of the leftmost leaf
 */
static int tree_depth(const binary_tree_t *tree)
{
	int depth = 0;

	while (tree != NULL && tree->left != NULL)
	{
		depth++;
		tree = tree->left;
	}

	return (depth);
}

/**
 * check_perfect - Recursively checks whether a tree is perfect
 * @tree: Pointer to the current node
 * @depth: Current depth
 * @expected_depth: Required depth of all leaves
 *
 * Return: 1 if perfect, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree, int depth,
			 int expected_depth)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (depth == expected_depth);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, depth + 1, expected_depth) &&
		check_perfect(tree->right, depth + 1, expected_depth));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int expected_depth;

	if (tree == NULL)
		return (0);

	expected_depth = tree_depth(tree);

	return (check_perfect(tree, 0, expected_depth));
}
