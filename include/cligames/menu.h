#define CLIGAMES_MENU_H

#include <stddef.h>

typedef void (*MenuAction)(void*);

typedef struct MenuItem {
    const char* label;
    MenuAction action;
} MenuItem;

typedef struct Menu {
    const char *title;
    const MenuItem *items;
    size_t item_count;
} Menu;

void menu_display(const Menu *menu);
int menu_handle_input(const Menu *menu, size_t choice);
void run_menu(const Menu *menu);
