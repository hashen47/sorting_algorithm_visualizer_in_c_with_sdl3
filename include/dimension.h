#ifndef DIMENSION_H
#define DIMENSION_H


#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

#include <SDL3/SDL.h>
#include <SDL3/SDL_render.h>

#include "consts.h"


typedef struct
{
	int width;
	int height;
	float col_width;
	int cols_count;
	int *cols;
	SDL_Window *window;
	SDL_Renderer *renderer;
	Program_State program_state;
} Dimension;


#endif
