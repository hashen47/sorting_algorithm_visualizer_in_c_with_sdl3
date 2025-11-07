#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "../include/visualizer.h"


Visualizer Visualizer_Init(int width, int height, int cols_count)
{
	Visualizer v = {0}; 

	v.width      = width;
	v.height     = height;
	v.cols_count = cols_count;
	v.col_width  = width/cols_count; 
	v.cols       = (int*)malloc(cols_count * sizeof(int));

	Visualizer_Generate_Random_Col_Array(&v);

	return v;
}


void Visualizer_Set_Width_Height(Visualizer *v, int width, int height)
{
	v->width     = width;
	v->height    = height;
	v->col_width = v->width/v->cols_count; 
}


void Visualizer_Generate_Random_Col_Array(Visualizer *v)
{
	srand(time(NULL));

	for (int i = 0; i < v->cols_count; i++)
		v->cols[i] = 1 + (rand() % (v->height-1));
}


void Visualizer_Info(Visualizer *v)
{
	printf("##############################################################################\n");
	printf("Width     : %d\n", v->width);
	printf("Height    : %d\n", v->height);
	printf("Cols count: %d\n", v->height);

	printf("{ ");
	for (int i = 0; i < v->cols_count; i++)
	{
		printf("%d, ", v->cols[i]);
	}
	printf("}\n");

	printf("##############################################################################\n");
}


void Visualizer_Draw_Cols(Visualizer *v)
{
	SDL_SetRenderDrawColor(v->renderer, BG_COLOR);
	SDL_RenderClear(v->renderer);

	for (int i = 0; i < v->cols_count; i++)
	{
		int x = v->col_width * i;
		int y = v->height - v->cols[i];

		SDL_SetRenderDrawColor(v->renderer, DEFAULT_COL_COLOR);
		SDL_RenderFillRect(v->renderer, &(SDL_FRect){
			x,
			y,
			v->col_width,
			v->cols[i],
		});

		SDL_SetRenderDrawColor(v->renderer, COL_OUTLINE_COLOR);
		SDL_RenderLine(v->renderer, x, y, x, v->height);
		SDL_RenderLine(v->renderer, x, y, x + v->col_width, y);
		SDL_RenderLine(v->renderer, x + v->col_width, y, x + v->col_width, v->height);
	}

	SDL_RenderPresent(v->renderer);
}
