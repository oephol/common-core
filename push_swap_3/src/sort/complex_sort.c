#include "./../../push_swap.h"

int ft_pivot_in_range(t_node *a, int range)
{
    int min;
    int max;

    min = a->val;
    max = a->val;
    while (range-- > 0)
    {
        if (a->val > max)
            max = a->val;
        if (a->val < min)
            min = a->val;
        a = a->next;
    }
    return ((int)(((long)min + (long)max) / 2));
}

int    ft_part_a(t_pack *pack, int size)
{
    int pivot;
    int pushed;
    int rotated;
    int i;

    pivot = ft_pivot_in_range(pack->a.head, size);
    pushed = 0;
    rotated = 0;
    i = 0;
    while (i++ < size)
    {
        if (pack->a.head->val < pivot)
        {
            ft_op_pb(pack);
            pushed++;
        }
        else
        {
            ft_op_ra(pack);
            rotated++;
        }
    }
    while (rotated-- > 0)
        ft_op_rra(pack);
    return (pushed);
}


int    ft_part_b(t_pack *pack, int size)
{
    int pivot;
    int pushed;
    int rotated;
    int i;

    pivot = ft_pivot_in_range(pack->b.head, size);
    pushed = 0;
    rotated = 0;
    i = 0;
    while (i++ < size)
    {
        if (pack->b.head->val > pivot)
        {
            ft_op_pa(pack);
            pushed++;
        }
        else
        {
            ft_op_rb(pack);
            rotated++;
        }
    }
    while (rotated-- > 0)
        ft_op_rrb(pack);
    return (pushed);
}

void    ft_quick_sort_a(t_pack *pack, int size)
{
    int pushed;

    if (size <= 2)
    {
        if (size == 0)
            return ;
        if (size == 2 && pack->a.head->val > pack->a.head->next->val)
            ft_op_sa(pack);
        return ;
    }
    pushed = ft_part_a(pack, size);
    ft_quick_sort_a(pack, size - pushed);
    ft_quick_sort_b(pack, pushed);
}

void    ft_quick_sort_b(t_pack *pack, int size)
{
    int pushed;

    if (size <= 2)
    {
        if (size == 0)
            return ;
        else if (size == 2 && pack->b.head->val < pack->b.head->next->val)
            ft_op_sb(pack);
        while (size-- > 0)
            ft_op_pa(pack);
        return ;
    }
    pushed = ft_part_b(pack, size);
    ft_quick_sort_a(pack, pushed);
    ft_quick_sort_b(pack, size - pushed);
}