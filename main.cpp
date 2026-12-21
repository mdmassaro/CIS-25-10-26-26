#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Room.h"
#include "Player.h"
#include "Item.h"
#include "Inventory.h"
#include "Door.h"
using namespace std;

// When the program starts, it asks the user how big the map should be: a number of rows and a number of columns.
// q quits. It's fine for the user to press Enter after each key

int main() {

    srand(time(0));

    bool isRunning = true;
    char keyGrab;
    int width, height;

    Player player;

    Item key('k', "key");
    Item potion('p', "potion");

/*
    cout << "Enter width for map: ";
    cin >> width;
    cout << "Enter height for map: ";
    cin >> height;

    Room room(width, height, &player);
*/
    Room lobby(9, 5, &player);
    Room gallery(7, 5, &player);

    lobby.placeItem(&key, 2, 2);
    lobby.placeItem(&potion, 4, 4);

    Door door(&lobby, 8, 2, &gallery, 0, 2);
    lobby.setDoor(&door);
    gallery.setDoor(&door);


    while(isRunning) {

        lobby.draw();
        player.printInventory();

        cout << endl << endl << "Please use the wasd keys to move or press q to quit: ";
        cin >> keyGrab;

        if(keyGrab == 'q') { 
            isRunning = false; 
        } else {
            player.move(keyGrab, &lobby);
        }
    }

    return 0;
}