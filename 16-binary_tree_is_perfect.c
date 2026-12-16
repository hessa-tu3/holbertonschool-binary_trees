#include "binary_trees.h"

/**
 * leaf_depth - returns the depth of the leftmost leaf
 * @tree: pointer to the root node of the tree
 *
 * Return: depth of the leftmost leaf
 */
static size_t leaf_depth(const binary_tree_t *tree)
{
	size_t depth = 0;

	while (tree->left != NULL)
	{
		tree = tree->left;
		depth++;
	}
	return (depth);
}

/**
 * check_perfect - checks that every node has 2 children and that
 * every leaf is at the same depth
 * @tree: pointer to the current node
 * @depth: depth of the current node
 * @leaf: depth every leaf must have
 *
 * Return: 1 if the subtree is perfect, 0 otherwise
 */
static int check_perfect(const binary_tree_t *tree, size_t depth, size_t leaf)
{
	if (tree->left == NULL && tree->right == NULL)
		return (depth == leaf);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, depth + 1, leaf) &&
		check_perfect(tree->right, depth + 1, leaf));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (check_perfect(tree, 0, leaf_depth(tree)));
}
