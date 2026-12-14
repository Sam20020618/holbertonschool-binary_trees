#include "binary_trees.h"

/**
 * binary_tree_height - Print the height of the tree
 * @tree: The binary tree
 *
 * Return: left or right
 */

size_t binary_tree_height(const binary_tree_t *tree)
{
size_t left;
size_t right;
left = 0;
right = 0;
if (tree == NULL)
{
return (0);
}
if (tree->left != NULL)
{
left = 1 + binary_tree_height(tree->left);
}
if (tree->right != NULL)
{
right = 1 + binary_tree_height(tree->right);
}

if (left > right)
{
return (left);
}
else
{
return (right);
}
}



/**
 * binary_tree_balance - Print the balance of the tree
 * @tree: The binary tree
 *
 * Return: left - right
 */

int binary_tree_balance(const binary_tree_t *tree)
{
int left;
int right;
left = 0;
right = 0;
if (tree == NULL)
{
return (0);
}
if (tree->left != NULL)
{
left = 1 + binary_tree_height(tree->left);
}
if (tree->right != NULL)
{
right = 1 + binary_tree_height(tree->right);
}
return (left - right);
}
