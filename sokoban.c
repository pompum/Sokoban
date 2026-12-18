#include "sokoban.h"

void check_move(char input, int *next_x, int *next_y)
{
    if (input == 'w' || input == 'a' || input == 's' || input == 'd')
        if (input == 'w')
            *next_y -= 1;
        else if (input == 'a')
            *next_x -= 1;
        else if (input == 's')
            *next_y += 1;
        else if (input == 'd')
            *next_x += 1;
}

void update_game(t_game *game, char input)
{
    int next_x;
    int next_y;
    int box_next_x;
    int box_next_y;

    next_x = game->player.x;
    next_y = game->player.y;

    check_move(input, &next_x, &next_y);

    if (game->map[next_y][next_x] != '#')
    {
        if (next_x == game->box.x && next_y == game->box.y)
        {
            box_next_x = next_x + (next_x - game->player.x);
            box_next_y = next_y + (next_y - game->player.y);
            if (game->map[box_next_y][box_next_x] != '#')
            {
                game->box.x = box_next_x;
                game->box.y = box_next_y;
                game->player.x = next_x;
                game->player.y = next_y;
                game->move_count++;
            }
        }
        else
        {
            game->player.x = next_x;
            game->player.y = next_y;
            game->move_count++;
        }
    }
}

int check_clear(t_game *game)
{
    // クリアなら1、未クリアなら0を返す
    return 0;
}

int main(void)
{
    t_game game;
    char input;

    init_game(&game);
    print_map(&game);
    while (1)
    {
        printf("Input: ");
        input = getchar();
        if (input == '\n')
            continue;
        printf("You pressed: %c\n", input);
        if (input == 'q')
            break;
        
        update_game(&game, input);
        print_map(&game);
    }
    return (0);
}
