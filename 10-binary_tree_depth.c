include "binary_trees.h"

/**
 * binary_tree_height - Print the depth of the tree
 * @tree: The binary tree
 *
 * Return: Nothing
 */

size_t binary_tree_depth(const binary_tree_t *tree)
{
size_t depth;
depth = 0;

if (tree == NULL)
{
return (0);
}
if (tree->parent != NULL)
{
depth = 1 + binary_tree_depth(tree->parent);
}
return (depth);
}
