#include <stdio.h>
#include <stdlib.h>
#include <cligames/menu.h>

void Hangman(void* data)
{
    (void)data;
    printf("Hangman game started!\n");
    printf(" 0\n");
    printf("/|\\\n");
    printf("/ \\\n");
}

void Quit(void* data)
{
    (void)data;
    exit(0);
}

int main(void)
{
    Menu main_menu = {
        .title = "CLI Games",
        .items = (MenuItem[]) {
            {"Hangman", Hangman},
            {"Exit", Quit}
        },
        .item_count = 2
    };

    run_menu(&main_menu);
    return 0;
}

