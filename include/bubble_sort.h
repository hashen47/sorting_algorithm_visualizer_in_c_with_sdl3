#ifndef BUBBLE_SORT_H
#define BUBBLE_SORT_H 


#include <stdbool.h>

#include <SDL3/SDL.h> 
#include <SDL3/SDL_render.h> 

#include "dimension.h"


typedef struct
{
	int step;
} Bubble_Sort;


Bubble_Sort Bubble_Sort_Init(void);
void Bubble_Sort_Sort_And_Visualize_Next(Bubble_Sort *s, Dimension *dim);
void Bubble_Sort_Reset(Bubble_Sort *s);


#endif
