#include <stdio.h>
#include <cligames/menu.h>

void menu_display(const Menu *menu)
{
    printf("%s\n", menu->title);
    for (size_t i = 0; i < menu->item_count; i++)
    {
        printf(" %lu. %s\n", i + 1, menu->items[i].label);
    }
}

int menu_handle_input(const Menu *menu, size_t choice)
{
    if (choice >= 1 && choice <= menu->item_count)
    {
        menu->items[choice - 1].action(NULL);
        return 1;
    }
    return 0;
}

void run_menu(const Menu *menu)
{
    int valid_choice = 0;
    while (!(valid_choice))
    {

        menu_display(menu);
        printf("Enter your choice: ");
        size_t choice;
        scanf("%zu", &choice);
        valid_choice = menu_handle_input(menu, choice);       
    } 

}
