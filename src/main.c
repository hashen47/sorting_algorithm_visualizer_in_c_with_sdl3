#include <stdio.h>
#include "../include/app.h"


int main(void)
{
	SDL_Init(SDL_INIT_VIDEO);

	bool is_running = true;
	int delay = 61;
	App app = App_Init(1400, 900, 200);

	SDL_CreateWindowAndRenderer("Sorting Algorithm Visualizer", app.dim.width, app.dim.height, 0, &(app.dim.window), &(app.dim.renderer));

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
							App_Generate_Random_Cols(&app);
							break;
						case SDLK_V:
							App_Info(&app);
							break;
						case SDLK_S:
							App_Start(&app);
							break;
						case SDLK_P:
							App_Pause(&app);
							break;
						case SDLK_EQUALS:
							delay += 10;
							break;
						case SDLK_PLUS:
							delay += 10;
							break;
						case SDLK_MINUS:
							if (delay > 1) delay -= 10;
							break;
					}
					break;
			}
		}

		App_Visualize(&app);
		SDL_Delay(delay);
	}

	SDL_DestroyRenderer(app.dim.renderer);
	SDL_Quit();

	return 0;
}
