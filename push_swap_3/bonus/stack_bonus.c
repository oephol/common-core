#include "checker_bonus.h"

t_node *ft_pop(t_node **head)
{
    t_node *temp;

    if (!head || !*head)
        return (NULL);
    temp = *head;
    *head = (*head)->next;
    temp->next = NULL; 
    return (temp);
}

t_node  *ft_new_node(int val)
{
    t_node  *new;

    new = malloc(sizeof(t_node));
    if (!new)
        return (NULL);
    new->val = val;
    new->next = NULL;
    return (new);
}

int ft_push_bottom(t_node **head, t_node *node)
{
    t_node  *temp;

    if (!node || !head)
        return (MALLOC_ERROR);
    if (!*head)
    {
        *head = node;
        return (SUCCESS);
    }
    temp = *head;
    while (temp->next)
        temp = temp->next;
    temp->next = node;
    return (SUCCESS);
}

void	ft_clear_stack(t_node **head)
{
	t_node	*node;
	
	if (head)
		return ;
	while (*head)
	{
		node = *head;
		*head = node->next;
		free(node);
	}
}
