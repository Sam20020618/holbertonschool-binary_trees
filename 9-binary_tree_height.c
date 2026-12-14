#include "binary_trees.h"

/**
 * binary_tree_height - Print the height of the tree
 * @tree: The binary tree
 *
 * Return: Nothing
 */

size_t binary_tree_height(const binary_tree_t *tree)
{
if (tree->left == NULL && tree->right)
{
return;
}
binary_tree_height(tree->left);
return (1);
}
