#include "binary_trees.h"

/**
 * binary_tree_inorder - Print the tree using in-order traversal
 * @tree: The binary tree
 * @func: The function
 *
 * Return: Nothing
 */

void binary_tree_inorder(const binary_tree_t *tree, void (*func)(int))
{
if (tree == NULL || func == NULL)
{
return;
}
binary_tree_preorder(tree->left, func);
func(tree->n);
binary_tree_preorder(tree->right, func);
}
