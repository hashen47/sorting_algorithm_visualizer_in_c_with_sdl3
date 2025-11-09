#include "../include/bubble_sort.h"
#include "../include/consts.h"


Bubble_Sort Bubble_Sort_Init(void)
{
	return (Bubble_Sort){.step=0};
}


void Bubble_Sort_Sort_And_Visualize_Next(Bubble_Sort *s, Dimension *dim)
{
	int index = s->step % (dim->cols_count-1);

	if (s->step >= dim->cols_count * dim->cols_count)
	{
		dim->program_state = INITIAL;
		return;
	}

	if (dim->program_state == START && dim->cols[index] > dim->cols[index+1])
	{
		int temp           = dim->cols[index];
		dim->cols[index]   = dim->cols[index+1];
		dim->cols[index+1] = temp;
	}

	SDL_SetRenderDrawColor(dim->renderer, BG_COLOR);
	SDL_RenderClear(dim->renderer);

	for (int j = 0; j < dim->cols_count; j++)
	{
		float x = dim->col_width * j;
		float y = dim->height - dim->cols[j];

		if (index+1 == j)
			SDL_SetRenderDrawColor(dim->renderer, BUBBLE_SORT_INDICATOR_COLOR);
		else
			SDL_SetRenderDrawColor(dim->renderer, DEFAULT_COL_COLOR);

		SDL_RenderFillRect(dim->renderer, &(SDL_FRect){
			x,
			y,
			dim->col_width,
			dim->cols[j],
		});

		SDL_SetRenderDrawColor(dim->renderer, COL_OUTLINE_COLOR);
		SDL_RenderLine(dim->renderer, x, y, x, dim->height);
		SDL_RenderLine(dim->renderer, x, y, x + dim->col_width, y);
		SDL_RenderLine(dim->renderer, x + dim->col_width, y, x + dim->col_width, dim->height);
	}

	SDL_RenderPresent(dim->renderer);

	if (dim->program_state == START)
		s->step++;
}


void Bubble_Sort_Reset(Bubble_Sort *s)
{
	s->step = 0;
}
