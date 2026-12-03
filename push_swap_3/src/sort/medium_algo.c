// #include "./../../push_swap.h"

// int ft_sqrt(int nbr)
// {
//     int i;

//     i = 0;
// 	while (i * i < nbr)
// 		i++;
//     return (i);
// }

// void	ft_chunk_a(t_pack *pack, int chunk_size)
// {
// 	static int  i = 0;
// 	t_node  *tmp;
//     int pushed;

//     tmp = pack->a.head;
//     pushed = 0;
//     while (pushed != chunk_size)
//     {
//         if (tmp->index >= i && tmp->index < i + chunk_size)
//         {
//             pushed++;
//             ft_op_pb(pack);
//         }
//         else
//             ft_op_ra(pack);
//     }
//     i += chunk_size;
//     if (pack->a.size == 0)
//         return ;
//     else if (pack->a.size < chunk_size)
//         ft_chunk_a(pack, pack->a.size);
//     else
//         ft_chunk_a(pack, chunk_size);
// }

// int ft_stack_max_pos(t_stack *b)
// {
//     t_node  *tmp;
//     int     max;
//     int     pos;
//     int     i;

//     tmp = b->head;
//     max = tmp->val;
//     i = 0;
//     pos = 0;
//     while (tmp)
//     {
//         if (max < tmp->val)
//         {
//             max = tmp->val;
//             pos = i;
//         }
//         tmp = tmp->next;
//         i++;
//     }
//     return (pos + 1);
// }
// void    ft_sort_in_b(t_pack *pack)
// {
//     int max_pos;
//     int rotated;
//     int j;

//     while (pack->b.size)
//     {
//         rotated = 0;
//         max_pos = ft_stack_max_pos(&pack->b);
//         j = max_pos - 1;
//         while (j-- > 0)
//         {
//             ft_op_rb(pack);
//             rotated++;
//         }
//         ft_op_pb(pack);
//         while (rotated-- > 0)
//             ft_op_rra(pack);        
//     }
// }

// void    ft_chunk_sort(t_pack *pack)
// {
//     int chunk_size;

//     chunk_size = ft_sqrt(pack->a.size);

//     ft_chunk_a(pack, chunk_size);
//     ft_sort_in_b(pack);
// }