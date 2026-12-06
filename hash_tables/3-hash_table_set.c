#include <stdlib.h>
#include <string.h>
#include "hash_tables.h"

/**
 * update_node_value - updates value of an existing node in a chain
 * @node: existing hash node matching key
 * @value: new value string to duplicate
 *
 * Return: 1 on success, 0 on failure
 */
static int update_node_value(hash_node_t *node, const char *value)
{
	char *val_copy;

	val_copy = strdup(value);
	if (val_copy == NULL)
		return (0);

	free(node->value);
	node->value = val_copy;
	return (1);
}

/**
 * hash_table_set - adds an element to the hash table
 * @ht: the hash table to add or update the key/value to
 * @key: the key string (cannot be empty)
 * @value: the value associated with the key (must be duplicated)
 *
 * Return: 1 if it succeeded, 0 otherwise
 */
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	hash_node_t *current, *new_node;
	char *key_copy, *val_copy;

	if (ht == NULL || ht->array == NULL || ht->size == 0)
		return (0);
	if (key == NULL || *key == '\0' || value == NULL)
		return (0);

	index = key_index((const unsigned char *)key, ht->size);
	current = ht->array[index];
	while (current != NULL)
	{
		if (strcmp(current->key, key) == 0)
			return (update_node_value(current, value));
		current = current->next;
	}

	val_copy = strdup(value);
	if (val_copy == NULL)
		return (0);
	key_copy = strdup(key);
	if (key_copy == NULL)
		return (free(val_copy), 0);
	new_node = malloc(sizeof(hash_node_t));
	if (new_node == NULL)
		return (free(key_copy), free(val_copy), 0);

	new_node->key = key_copy;
	new_node->value = val_copy;
	new_node->next = ht->array[index];
	ht->array[index] = new_node;
	return (1);
}
