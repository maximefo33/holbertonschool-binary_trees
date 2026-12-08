#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_node - Creates a new binary tree node
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */

binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *New_node;

	New_node = malloc(sizeof(binary_tree_t));
	if (New_node == NULL)
	{
		return (NULL);
	}

	New_node->n = value;
	New_node->parent = parent;
	New_node->left = NULL;
	New_node->right = NULL;

	return (New_node);
}
