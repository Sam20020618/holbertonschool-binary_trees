#include "binary_trees.h"

/**
 * binary_tree_size - Print the size of the tree
 * @tree: The binary tree
 *
 * Return: Nothing
 */

size_t binary_tree_size(const binary_tree_t *tree)
{
size_t count;
count = 1;

if (tree == NULL)
{
return (0);
}
if (tree->left != NULL)
{
count += 1 + binary_tree_size(tree->left);
}
if (tree->right != NULL)
{
count += 1 + binary_tree_size(tree->right);
}

return (count);
}
