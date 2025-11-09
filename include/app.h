#ifndef VISUALIZER_H
#define VISUALIZER_H


#include <stdio.h>

#include <SDL3/SDL.h>
#include <SDL3/SDL_video.h>
#include <SDL3/SDL_render.h>

#include "consts.h"
#include "dimension.h"
#include "bubble_sort.h"


typedef struct
{
	Dimension dim;
	Bubble_Sort bubble_sort;
	Sort_Algo_Type sort_algo_type;
} App;


App App_Init(int width, int height, int cols_count);
void App_Free(App *app);
void App_Start(App *app);
void App_Pause(App *app);
void App_Generate_Random_Cols(App *app);
void App_Set_Width_Height(App *app, int width, int height);
void App_Info(App *app);
void App_Draw_Cols(App *app);
void App_Visualize(App *app);
void App_Reset(App *app);


#endif
