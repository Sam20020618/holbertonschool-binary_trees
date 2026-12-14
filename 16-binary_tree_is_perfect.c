#include "binary_trees.h"

/**
 * binary_tree_is_full - Print if a tree is full
 * @tree: The binary tree
 *
 * Return: 1 if full else 0
  */

int binary_tree_is_full(const binary_tree_t *tree)
{
if (tree == NULL)
{
return (0);
}
if (tree->left == NULL && tree->right == NULL)
{
return (1);
}
if (tree->left != NULL && tree->right != NULL)
{
return (binary_tree_is_full(tree->left) &&
binary_tree_is_full(tree->right));
}
return (0);
}

/**
 * binary_tree_is_perfect - checks if the tree is perfect
 * @tree: The binary tree
 *
 * Return: 1 if perfect else 0
 */

int binary_tree_is_perfect(const binary_tree_t *tree)
{
int check;
if (tree == NULL)
{
return (0);
}
check = binary_tree_is_full(tree);
return (check);
}
