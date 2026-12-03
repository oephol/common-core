#include "./../../push_swap.h"

static t_op_node	*ft_new_op_node(int op)
{
	t_op_node	*new;

	new = malloc(sizeof(t_op_node));
	if (!new)
		return (NULL);
	new->op = op;
	new->next = NULL;
	return(new);
}
int ft_add_or_cancel_op(t_op_track *ops, int op)
{
    if (ops->tail == NULL)
        return (ADD);
    if (ops->tail->op == PA && op == PB)
        return (CANCEL);
    if (ops->tail->op == PB && op == PA)
        return (CANCEL);
    if (ops->tail->op == RA && op == RRA)
        return (CANCEL);
    if (ops->tail->op == RRA && op == RA)
        return (CANCEL);
    if (ops->tail->op == RB && op == RRB)
        return (CANCEL);
    if (ops->tail->op == RRB && op == RB)
        return (CANCEL);
    if (ops->tail->op == PA && op == PA)
        return (CANCEL);
    return (ADD);
}

int	ft_append_ops(t_op_track *ops, int op)
{
	t_op_node	*node;

	if (ft_add_or_cancel_op(ops, op) == CANCEL)
	{
		ft_pop_back_op(ops);
		return (SUCCESS);
	}
	node = ft_new_op_node(op);
	if (!node)
		return (MALLOC_ERROR);
	if (!ops->head)
	{
		ops->head = node;
		ops->tail = node;
	}
	else
	{
		ops->tail->next = node;
		ops->tail = node;
	}
	return (SUCCESS);
}

void	ft_pop_back_op(t_op_track *ops)
{
	t_op_node *tmp;
	t_op_node *prev;

	if (!ops->tail)
		return ;
	tmp = ops->head;
	prev = NULL;
	while (tmp->next)
	{
		prev = tmp;
		tmp = tmp->next;
	}
	if (prev != NULL)
		prev->next = NULL;
	free(tmp);
	ops->tail = prev;
}

void	ft_clear_ops(t_op_track *ops)
{
	t_op_node	*node;
	
	while (ops->head)
	{
		node = ops->head;
		ops->head = node->next;
		free(node);
	}
	ops->tail = NULL;
}