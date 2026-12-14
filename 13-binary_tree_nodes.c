#include "binary_trees.h"

/**
 * binary_tree_nodes - Print the amount of child
 * @tree: The binary tree
 *
 * Return: count
  */

size_t binary_tree_nodes(const binary_tree_t *tree)
{
size_t count;
count = 0;

if (tree == NULL)
{
return (0);
}
if (tree->left != NULL || tree->right != NULL)
{
count++;
}
count += binary_tree_leaves(tree->left);
count += binary_tree_leaves(tree->right);

return (count);
}