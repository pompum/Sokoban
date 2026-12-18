#include "sokoban.h"

void init_game(t_game *game) 
{
    int i;
    int j;
    int map_x;
    int map_y;

    i = 0;
    map_x = WIDTH;
    map_y = HEIGHT;
    game -> player.x = 3;
    game -> player.y = 2;
    game -> box.x = 3;
    game -> box.y = 3;
    game->goal.x = 5;
    game->goal.y = 3;
    game -> move_count = 0;
    while (i < map_y)
    {
        j = 0;
        while (j < map_x)
        {
            if (i == 0 || j == 0 || i == (map_y - 1) || j == (map_x - 1))
            {
                game -> map[i][j] = '#';
            }
            else
            {
                game -> map[i][j] = ' ';
            }
            j++;
        }
        i++;
    }
    game->map[game->goal.y][game->goal.x] = 'G';
}

void print_map(t_game *game)
{
    int i;
    int j;
    int p_x;
    int p_y;
    int map_x;
    int map_y;

    i = 0;
    p_x = game -> player.x;
    p_y = game -> player.y;
    map_x = WIDTH;
    map_y = HEIGHT;
    while (i < map_y)
    {
        j = 0;
        while (j < map_x)
        {
            if (i == p_y && j == p_x)
                printf("P");
            else if (i == game -> box.y && j == game -> box.x)
                printf("B");
            else if (i == game -> goal.y && j == game -> goal.x)
                printf("G");
            else
                printf("%c", game -> map[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }

}