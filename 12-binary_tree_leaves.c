#include "binary_trees.h"

/**
 * binary_tree_size - Print the amount of leaf
 * @tree: The binary tree
 *
 * Return: Nothing
  */

size_t binary_tree_leaves(const binary_tree_t *tree)
{
size_t count;
count = 0;

if (tree == NULL)
{
return (0);
}
if (tree->left != NULL && tree->right != NULL)
{
count += binary_tree_leaves(tree->left);
}
if (tree->right != NULL && tree->left != NULL)
{
count += binary_tree_leaves(tree->right);
}

return (count);
}
