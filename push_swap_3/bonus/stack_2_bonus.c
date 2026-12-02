#include "checker_bonus.h"

int ft_push_top(t_stack *stack, t_node *node)
{
    if (!node)
        return (MALLOC_ERROR);
    node->next = stack->head;
    stack->head = node;
    stack->size++;
    return (SUCCESS);
}

void	ft_swap(t_stack *stack)
{
    int val;

	if (stack->size < 2)
		return ;
    val = stack->head->val;
    stack->head->val = stack->head->next->val;
    stack->head->next->val = val;
}

void    ft_rotate(t_stack *stack)
{
    t_node	*node;

	if (stack->size < 2)
        return ;
	node = ft_pop(stack);
	ft_push_bottom(stack, node);
}

void    ft_reverse_rotate(t_stack *stack)
{
    t_node	*node;
	t_node	*temp;

	if (stack->size < 2)
        return ;
	if (stack->size == 2)
	{
		ft_rotate(stack);
        return ;
	}
	temp = stack->head;
	while (temp->next->next)
        temp = temp->next;
	stack->size--;
    node = temp->next;
    temp->next = NULL;
    ft_push_top(stack, node);
}
