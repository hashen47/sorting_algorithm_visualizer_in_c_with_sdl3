#ifndef VISUALIZER_H
#define VISUALIZER_H


#include <SDL3/SDL.h>
#include <SDL3/SDL_video.h>
#include <SDL3/SDL_render.h>


// COLORS 
#define BG_COLOR          0, 0, 0, 1
#define COL_OUTLINE_COLOR 150, 150, 150, 1 
#define DEFAULT_COL_COLOR 100, 100, 100, 1


typedef struct
{
	int width;
	int height;
	int cols_count;
	int col_width;
	int *cols;
	SDL_Window *window;
	SDL_Renderer *renderer;
} Visualizer;


Visualizer Visualizer_Init(int width, int height, int cols_count);
void Visualizer_Set_Width_Height(Visualizer *v, int width, int height);
void Visualizer_Generate_Random_Col_Array(Visualizer *v);
void Visualizer_Info(Visualizer *v);
void Visualizer_Draw_Cols(Visualizer *v);


#endif
