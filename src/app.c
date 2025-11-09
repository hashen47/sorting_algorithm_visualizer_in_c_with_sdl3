#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "../include/app.h"


App App_Init(int width, int height, int cols_count)
{
	App app = {0}; 

	app.dim               = (Dimension){0};
	app.dim.width         = width;
	app.dim.height        = height;
	app.dim.cols_count    = cols_count;
	app.dim.col_width     = (float)width/cols_count; 
	app.dim.cols          = (int*)malloc(cols_count * sizeof(int));
	app.dim.renderer      = NULL;
	app.dim.window        = NULL;
	app.dim.program_state = INITIAL;
	app.sort_algo_type    = BUBBLE_SORT_TYPE;

	app.bubble_sort       = Bubble_Sort_Init();

	App_Generate_Random_Cols(&app);

	return app;
}


void App_Free(App *app)
{
	if (app == NULL)
		return;

	free((app->dim).cols);
}


void App_Start(App *app)
{
	(app->dim).program_state = START;
}


void App_Pause(App *app)
{
	(app->dim).program_state = PAUSE;
}


void App_Generate_Random_Cols(App *app)
{
	srand(time(NULL));

	for (int i = 0; i < (app->dim).cols_count; i++)
	{
		(app->dim).cols[i] = 1 + (rand() % ((app->dim).height-1));
	}

	App_Reset(app);
}


void App_Set_Width_Height(App *app, int width, int height)
{
	App_Free(app);

	(app->dim).width           = width;
	(app->dim).height          = height;
	(app->dim).col_width       = (float)width/(app->dim).cols_count; 
	(app->dim).cols            = (int*)malloc((app->dim).cols_count * sizeof(int));
	(app->dim).program_state   = INITIAL;

	App_Generate_Random_Cols(app);
}


void App_Info(App *app)
{
	printf("##############################################################################\n");
	printf("Width     : %d\n", (app->dim).width);
	printf("Height    : %d\n", (app->dim).height);
	printf("Cols count: %d\n", (app->dim).height);

	printf("{ ");
	for (int i = 0; i < (app->dim).cols_count; i++)
	{
		printf("%d, ", (app->dim).cols[i]);
	}
	printf("}\n");

	printf("##############################################################################\n");
}


void App_Draw_Cols(App *app)
{
	SDL_SetRenderDrawColor((app->dim).renderer, BG_COLOR);
	SDL_RenderClear((app->dim).renderer);

	for (int i = 0; i < (app->dim).cols_count; i++)
	{
		float x = (app->dim).col_width * i;
		float y = (app->dim).height - (app->dim).cols[i];

		SDL_SetRenderDrawColor((app->dim).renderer, DEFAULT_COL_COLOR);

		SDL_RenderFillRect((app->dim).renderer, &(SDL_FRect){
			x,
			y,
			(app->dim).col_width,
			(app->dim).cols[i],
		});

		SDL_SetRenderDrawColor((app->dim).renderer, COL_OUTLINE_COLOR);
		SDL_RenderLine((app->dim).renderer, x, y, x, (app->dim).height);
		SDL_RenderLine((app->dim).renderer, x, y, x + (app->dim).col_width, y);
		SDL_RenderLine((app->dim).renderer, x + (app->dim).col_width, y, x + (app->dim).col_width, (app->dim).height);
	}

	SDL_RenderPresent((app->dim).renderer);
}


void App_Visualize(App *app)
{
	if ((app->dim).program_state == INITIAL)
	{
		App_Draw_Cols(app);
	}
	else
	{
		switch (app->sort_algo_type)
		{
			case BUBBLE_SORT_TYPE:
				Bubble_Sort_Sort_And_Visualize_Next(&(app->bubble_sort), &(app->dim));
				break;
		}
	}
}


void App_Reset(App *app)
{
	(app->dim).program_state = INITIAL;
	Bubble_Sort_Reset(&(app->bubble_sort));
}
