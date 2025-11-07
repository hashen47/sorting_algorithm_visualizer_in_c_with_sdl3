#include <stdio.h>
#include "../include/visualizer.h"


int main(void)
{
	SDL_Init(SDL_INIT_VIDEO);

	bool is_running = true;
	Visualizer visualizer = Visualizer_Init(1200, 900, 100);
	SDL_CreateWindowAndRenderer("Sorting Algorithm Visualizer", visualizer.width, visualizer.height, 0, &(visualizer.window), &(visualizer.renderer));

	while (is_running)
	{
		SDL_Event event;

		while (SDL_PollEvent(&event))
		{
			switch (event.type)
			{
				case SDL_EVENT_QUIT:
					is_running = false;
					break;
				case SDL_EVENT_KEY_UP:
					switch (event.key.key)
					{
						case SDLK_Q:
							is_running = false;
							break;
						case SDLK_G:
							Visualizer_Generate_Random_Col_Array(&visualizer);
							break;
						case SDLK_V:
							Visualizer_Info(&visualizer);
							break;
					}
					break;
			}
		}

		Visualizer_Draw_Cols(&visualizer);
	}

	SDL_DestroyRenderer(visualizer.renderer);
	SDL_Quit();

	return 0;
}
