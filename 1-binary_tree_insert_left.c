#include "binary_trees.h"

/**
 * binary_tree_insert_left - Makes a binary tree node to the left
 * @parent: The pointer to the parent of node
 * @value: The value to put into the new node
 *
 * Return: A new node pointer for the tree or NULL
 */

binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
binary_tree_t *new_node;
binary_tree_t *current;

new_node = malloc(sizeof(binary_tree_t));
if (new_node == NULL || parent == NULL)
{
return (NULL);
}
if (parent->left != NULL)
{
current = parent->left;
new_node->n = value;
new_node->parent = parent;
new_node->left = current;
new_node->right = NULL;
current->parent = new_node;
} 
else 
{
new_node->n = value;
new_node->parent = parent;
new_node->left = NULL;
new_node->right = NULL;
}
return (new_node);

}
