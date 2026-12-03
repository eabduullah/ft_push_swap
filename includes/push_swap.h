#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include "libft.h"

/* ------------------------------------------------------------------------ */
/* SHARED TYPES - change only after talking to your partner                  */
/* ------------------------------------------------------------------------ */

typedef enum e_op
{
	SA, SB, SS, PA, PB, RA, RB, RR, RRA, RRB, RRR,
	OP_COUNT
}	t_op;

typedef enum e_strategy
{
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE
}	t_strategy;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

/* No global variables: everything lives in this context.
** print = 1 for push_swap (writes ops on stdout), 0 for the checker. */
typedef struct s_ctx
{
	t_node	*a;
	t_node	*b;
	int		size_a;
	int		size_b;
	int		print;
	size_t	ops[OP_COUNT];
}	t_ctx;

typedef struct s_opts
{
	t_strategy	strategy;
	int			bench;
}	t_opts;

/* ------------------------------------------------------------------------ */
/* eabdulla - core/parsing.c                                                 */
/* ------------------------------------------------------------------------ */
int		parse_args(int argc, char **argv, t_ctx *ctx, t_opts *opts);
void	error_exit(t_ctx *ctx);

/* eabdulla - core/stack.c */
void	ctx_init(t_ctx *ctx);
void	stack_push_back(t_node **stack, int value);
void	stack_free(t_node **stack);
int		stack_is_sorted(t_node *stack);
void	ctx_free(t_ctx *ctx);

/* eabdulla - core/ops_*.c  (each op prints itself if ctx->print is set
** and increments ctx->ops[OP]) */
void	op_sa(t_ctx *ctx);
void	op_sb(t_ctx *ctx);
void	op_ss(t_ctx *ctx);
void	op_pa(t_ctx *ctx);
void	op_pb(t_ctx *ctx);
void	op_ra(t_ctx *ctx);
void	op_rb(t_ctx *ctx);
void	op_rr(t_ctx *ctx);
void	op_rra(t_ctx *ctx);
void	op_rrb(t_ctx *ctx);
void	op_rrr(t_ctx *ctx);

/* eabdulla - core/disorder.c */
double	compute_disorder(t_node *stack);

/* eabdulla - core/bench.c  (stderr only) */
void	print_bench(t_ctx *ctx, double disorder, t_strategy s);

/* ------------------------------------------------------------------------ */
/* jaboulka - algos/                                                         */
/* ------------------------------------------------------------------------ */
void	normalize(t_ctx *ctx);				/* fills node->index (0..n-1) */
void	sort_small(t_ctx *ctx);				/* 2 to 5 elements            */
void	sort_simple(t_ctx *ctx);			/* O(n^2)                     */
void	sort_medium(t_ctx *ctx);			/* O(n*sqrt(n))               */
void	sort_complex(t_ctx *ctx);			/* O(n log n)                 */
void	sort_adaptive(t_ctx *ctx, double disorder);

#endif
