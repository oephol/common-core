#include "push_swap.h"

static  void    ft_execute_strategy(t_mode mode, t_pack *pack, float disorder)
{
    if (mode.strategy == SIMPLE)
        ft_selection_sort(pack);
    else if (mode.strategy == MEDIUM)
        ft_chunk_sort(pack);
    else if (mode.strategy == COMPLEX)
        complex_algo(pack);
    else (mode.strategy == ADAPTIVE)
        adaptive_algo();


// int    ft_error_msg()
// {
//     write(1, "Error\n", 6);
//     ft_free_all();
//     return (0);
// }

// int main(int ac, char *av[])
// {
//     t_pack      pack;
//     t_mode      mode;

//     pack = (t_pack){0};
//     mode = (t_mode){0};
//     if (ac <= 1)
//         return (0);
//     if (ft_parse_args(&(pack.a), &mode, av, ac) == ERROR)
//         return (ft_error_msg());
//     ft_set_indexes(&(pack.a));
//     //calc disorder
//     //execute strategy
//     //call printer
// }
