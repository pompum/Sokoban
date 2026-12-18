
#ifndef SOKOBAN_H
# define WIDTH 8
# define HEIGHT 6

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

typedef struct s_position
{
    int x;
    int y;
}   t_position;

typedef struct s_game
{
    char map[HEIGHT][WIDTH];
    t_position player;
    t_position box;
    t_position goal;
    int move_count;
}   t_game;

void init_game(t_game *game);
void print_map(t_game *game);
void check_move(char input, int *next_x, int *next_y);
void update_game(t_game *game, char input);
int check_clear(t_game *game);

#endif