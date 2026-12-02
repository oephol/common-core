#include "./../../push_swap.h"

int ft_stack_min_pos(t_stack *a)
{
    t_node  *tmp;
    int     min;
    int     pos;
    int     i;

    tmp = a->head;
    min = tmp->val;
    i = 0;
    pos = 0;
    while (tmp)
    {
        if (min > tmp->val)
        {
            min = tmp->val;
            pos = i;
        }
        tmp = tmp->next;
        i++;
    }
    return (pos + 1);
}

int ft_stack_pivot(t_stack *a)
{
    t_node *tmp;
    int pivot_index;

    if (a->size < 2)
        return (0);
    tmp = a->head;
    pivot_index = a->size / 2;
    while (tmp->index != pivot_index)
        tmp = tmp->next;
    return (tmp->val);
}

int ft_stack_is_sorted(t_node *a)
{
    t_node *tmp;

    tmp = a;
    while (tmp->next)
    {
        if (tmp->val > tmp->next->val)
            return (0);
        tmp = tmp->next;
    }
    return (1);
}

void ft_selection_sort(t_pack *pack)
{
    int min_pos;
    int j;

    while ((pack->a).size)
    {
        if (ft_stack_is_sorted(pack->a.head))
            break ;
        min_pos = ft_stack_min_pos(&(pack->a));
        if (min_pos > (pack->a).size / 2)
        {
            j = (pack->a).size - min_pos + 1;
            while(j-- > 0)
                ft_op_rra(pack);
        }
        else
        {
            j = min_pos - 1;
            while (j-- > 0)
                ft_op_ra(pack);
        }
        ft_op_pb(pack);
    }
    while ((pack->a).size)
        ft_op_pa(pack);
}
