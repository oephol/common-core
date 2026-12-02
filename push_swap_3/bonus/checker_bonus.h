#ifndef CHECKER_BONUS_H
# define	CHECKER_BONUS_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

# include <stdio.h> ////////////////////////////////////////////////////
# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10

# define MALLOC_ERROR -1
# define SUCCESS 1
# define ERROR -1
typedef struct s_node
{
	int				val;
	struct s_node	*next;
}			t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
}			t_stack;

// input
int			ft_parse_input(t_stack *a, t_stack *b, int ac, char **av);

// stack operations/utils
t_node		*ft_pop(t_stack *a);
t_node  	*ft_new_node(int val);
int 		ft_push_bottom(t_stack *stack, t_node *node);
int 		ft_push_top(t_stack *stack, t_node *node);
void		ft_clear_stack(t_stack *stack);
void		ft_swap(t_stack *stack);
void    	ft_rotate(t_stack *stack);
void		ft_pop_push(t_stack *s1, t_stack *s2);
void    	ft_reverse_rotate(t_stack *stack);
void		ft_swap_swap(t_stack *a, t_stack *b);
void		ft_revrot_revrot(t_stack *a, t_stack *b);
void		ft_rotate_rotate(t_stack *a, t_stack *b);

//utils 
void		ft_free_all(t_stack *a, t_stack *b);
void		ft_exit_error(t_stack *a, t_stack *b);
void		ft_error(t_stack *a, t_stack *b);
char		*ft_read_input(void);
int			ft_is_sorted(t_stack *a);

#endif