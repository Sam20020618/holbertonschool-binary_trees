#include "binary_trees.h"

/**
 * binary_tree_is_full - Print if a tree is full
 * @tree: The binary tree
 *
 * Return: 1 if full else 0
  */

int binary_tree_is_full(const binary_tree_t *tree)
{
int check;
check = 0;
if (tree == NULL)
{
return (0);
}
if (tree->left != NULL && tree->right == NULL)
{
return (check + 1);
}
if (tree->left == NULL && tree->right != NULL)
{
return (check + 1);
}
if (check >= 1)
{
return (1);
}
return (0);

}