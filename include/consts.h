#ifndef CONSTS_H
#define CONSTS_H


// COLORS 
#define BG_COLOR                    0, 0, 0, 1
#define COL_OUTLINE_COLOR           150, 150, 150, 1 
#define DEFAULT_COL_COLOR           100, 100, 100, 1
#define BUBBLE_SORT_INDICATOR_COLOR 255, 0, 0, 1


typedef enum
{
	INITIAL,
	START,
	PAUSE,
} Program_State;


typedef enum
{
	BUBBLE_SORT_TYPE,
} Sort_Algo_Type;


#endif
