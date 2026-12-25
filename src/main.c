#include <stdio.h>
#include <stdbool.h>

/*
 * Hridoy Skye - GTA VI Offline Mod Menu
 * Target: PPSA38500 / 01.003.001
 * PS5 Firmware: 14.23
 *
 * Initial source scaffold.
 * Game-specific functions will be implemented
 * only after the payload SDK and game build
 * compatibility are verified.
 */

typedef struct {
    bool god_mode;
    int money_to_add;
    bool vehicle_spawn_requested;
} ModMenuState;

static ModMenuState menu = {
    .god_mode = false,
    .money_to_add = 0,
    .vehicle_spawn_requested = false
};

void menu_initialize(void)
{
    menu.god_mode = false;
    menu.money_to_add = 0;
    menu.vehicle_spawn_requested = false;
}

int main(void)
{
    menu_initialize();

    return 0;
}
