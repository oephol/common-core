#include "checker_bonus.h"

void ft_push_top(t_node **head, t_node *node)
{
    if (!node || !head)
        return ;
    node->next = *head;
    *head = node;
}

void	ft_swap(t_node **head)
{
    int val;

	if (!head || !*head || !(*head)->next)
		return ;
    val = (*head)->val;
    (*head)->val = (*head)->next->val;
    (*head)->next->val = val;
}

void    ft_rotate(t_node **head)
{
    t_node	*node;

	if (!head || !*head || !(*head)->next)
		return ;
	node = ft_pop(head);
	ft_push_bottom(head, node);
}

void    ft_reverse_rotate(t_node **head)
{
	t_node	*node;
	t_node	*temp;

	if (!head || !*head || !(*head)->next)
		return ;
	if (!(*head)->next->next)
	{
		ft_rotate(head);
		return ;
	}
	temp = *head;
	while (temp->next->next)
		temp = temp->next;
	node = temp->next;
	temp->next = NULL;
	ft_push_top(head, node);
}
