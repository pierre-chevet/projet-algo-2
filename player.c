// add the needed C libraries below
#include <stdbool.h> // bool, true, false
#include <stdlib.h> // rand

// look at the file below for the definition of the direction type
// pacman.h must not be modified!
#include "pacman.h"

// ascii characters used for drawing levels
extern const char PACMAN; // ascii used for pacman
extern const char WALL; // ascii used for the walls
extern const char PATH; // ascii used for the explored paths
extern const char DOOR; // ascii used for the ghosts' door
extern const char VIRGIN_PATH; // ascii used for the unexplored paths
extern const char ENERGY; // ascii used for the energizers
extern const char GHOST1; // ascii used for the ghost 1
extern const char GHOST2; // ascii used for the ghost 2
extern const char GHOST3; // ascii used for the ghost 3
extern const char GHOST4; // ascii used for the ghost 4

// reward (in points) when eating dots/energizers 
extern const int VIRGIN_PATH_SCORE; // reward for eating a dot
extern const int ENERGY_SCORE; // reward for eating an energizer

// put the student names below (mandatory)
const char * binome="Random";

// put the prototypes of your additional functions/procedures below


// change the pacman function below to build your own player
// your new pacman function can use as many additional functions/procedures as needed; put the code of these functions/procedures *AFTER* the pacman function
direction pacman(
		 dirtree treemap, // tree of the moves made since the beginning of the game (see pacman.h for the dirtree type); the direction value of the root node is set to -1
		 dirtree treepos, // points to the dirtree treemap node in which pacman currently stands
		 itemtree northtree, // tree of the items pacman sees when looking in the north direction (see pacman.h for the itemtree type)  
		 itemtree easttree, // tree of the items pacman sees when looking in the east direction (see pacman.h for the itemtree type)
		 itemtree southtree, // tree of the items pacman sees when looking in the south direction (see pacman.h for the itemtree type)
		 itemtree westtree, // tree of the items pacman sees when looking in the west direction (see pacman.h for the itemtree type)
		 direction lastdirection, // last move made by pacman (see pacman.h for the direction type; lastdirection value is -1 at the beginning of the game
		 bool energy, // is pacman in energy mode? 
		 int remainingenergymoderounds // number of remaining rounds in energy mode, if energy mode is true
		 ) {
  direction d; // the direction to return
  
  // put your code here
  
  // answer to the game engine 
  return d;
}

// the code of your additional functions/procedures must be put below
