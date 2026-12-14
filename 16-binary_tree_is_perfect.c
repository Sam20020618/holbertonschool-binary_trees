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
 * binary_tree_is_perfect - checks if the tree is perfect
 * @tree: The binary tree
 *
 * Return: 1 if perfect else 0
 */

int binary_tree_is_perfect(const binary_tree_t *tree)
{
int left;
int right;
left = 0;
right = 0;
if (tree == NULL)
{
return (0);
}
if (tree->left == NULL && tree->right == NULL)
{
return (1);
}
if (tree->left == NULL || tree->right == NULL)
{
return (0);
}
left = 1 + binary_tree_height(tree->left);
right = 1 + binary_tree_height(tree->right);
if (left != right)
{
return (0);
}
return (binary_tree_is_perfect(tree->left) &&
binary_tree_is_perfect(tree->right));
}
