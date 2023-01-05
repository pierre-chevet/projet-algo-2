// add the needed C libraries below
#include <stdbool.h> // bool, true, false
#include <stdlib.h> // rand
#include <stdio.h> // rand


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

direction explore(		 
		dirtree treemap, // tree of the moves made since the beginning of the game (see pacman.h for the dirtree type); the direction value of the root node is set to -1
		 dirtree treepos, // points to the dirtree treemap node in which pacman currently stands
		 itemtree northtree, // tree of the items pacman sees when looking in the north direction (see pacman.h for the itemtree type)  
		 itemtree easttree, // tree of the items pacman sees when looking in the east direction (see pacman.h for the itemtree type)
		 itemtree southtree, // tree of the items pacman sees when looking in the south direction (see pacman.h for the itemtree type)
		 itemtree westtree, // tree of the items pacman sees when looking in the west direction (see pacman.h for the itemtree type)
		 direction lastdirection, // last move made by pacman (see pacman.h for the direction type; lastdirection value is -1 at the beginning of the game
		int p[5]
);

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
	int p[5] = {60,-20,10,1,-10};
  
  // put your code here
  if(energy){
	int p[5] = {-10,100,6,1,-10};
	//direction energymode();

  } else {
	int p[5] = {60,-100,10,1,-10};
	  }
  return explore(treemap,treepos,northtree,easttree, southtree, westtree, lastdirection, p);

  // answer to the game engine 
  //return d;
}

// the code of your additional functions/procedures must be put below


/*
Gestion des directions autorisées

*/
bool legitdir(itemtree t){
	return t->item!=WALL && t->item!=DOOR;
}


bool isGhost(itemtree t){
	return t->item==GHOST1 || t->item==GHOST2 || t->item==GHOST3 || t->item==GHOST4;
}

/*
Chemins autorisés
[boost,ghost,path, virgin,wall]
*/
float valeurchemin(
	itemtree t, 
	int p[5],
	int coeffnotlast,
	direction lastdirection,
	bool minormax // min =0 et max = 1
){
	int val = 0;
	float coeffeloignement = 2/3.;
	val +=coeffnotlast;
	if(t->item != WALL){
		
		if(lastdirection != SOUTH && t->n != NULL && legitdir(t->n)){
			
			val += valeurchemin(t->n, p, 0, NORTH, minormax)*coeffeloignement;
		}
		if(lastdirection != WEST && t->e != NULL && legitdir(t->e)){
			
			val += valeurchemin(t->e, p, 0, EAST, minormax)*coeffeloignement;
		}
		if(lastdirection != NORTH && t->s != NULL && legitdir(t->s)){
			
			val += valeurchemin(t->s, p, 0, SOUTH, minormax)*coeffeloignement;
		}
		if(lastdirection != EAST && t->w != NULL && legitdir(t->w)){
			
			val += valeurchemin(t->w, p, 0, WEST, minormax)*coeffeloignement;
		}
			

		if(t->item == ENERGY){
			return val+p[0];
		}
		if(isGhost(t)){
			if(p[1] <= 0){
				return p[1];
			}
			return val+ p[1];
			
		}
		if(t->item == PATH){
			return val+p[2];
		}
		if(t->item == VIRGIN_PATH){
			return val+p[3];
		}
		
	}
	
	return p[4];

}

void dejavu(

		dirtree treemap, // tree of the moves made since the beginning of the game (see pacman.h for the dirtree type); the direction value of the root node is set to -1
		 dirtree treepos, // points to the dirtree treemap node in which pacman currently stands
		 itemtree northtree, // tree of the items pacman sees when looking in the north direction (see pacman.h for the itemtree type)  
		 itemtree easttree, // tree of the items pacman sees when looking in the east direction (see pacman.h for the itemtree type)
		 itemtree southtree, // tree of the items pacman sees when looking in the south direction (see pacman.h for the itemtree type)
		 itemtree westtree, // tree of the items pacman sees when looking in the west direction (see pacman.h for the itemtree type)
		 direction lastdirection, // last move made by pacman (see pacman.h for the direction type; lastdirection value is -1 at the beginning of the game

){
	
}

direction explore(		 
		dirtree treemap, // tree of the moves made since the beginning of the game (see pacman.h for the dirtree type); the direction value of the root node is set to -1
		 dirtree treepos, // points to the dirtree treemap node in which pacman currently stands
		 itemtree northtree, // tree of the items pacman sees when looking in the north direction (see pacman.h for the itemtree type)  
		 itemtree easttree, // tree of the items pacman sees when looking in the east direction (see pacman.h for the itemtree type)
		 itemtree southtree, // tree of the items pacman sees when looking in the south direction (see pacman.h for the itemtree type)
		 itemtree westtree, // tree of the items pacman sees when looking in the west direction (see pacman.h for the itemtree type)
		 direction lastdirection, // last move made by pacman (see pacman.h for the direction type; lastdirection value is -1 at the beginning of the game

	int p[5]
){
	direction d = EAST;
	int i;
	int max = 0;
	float val;
	int coeffpre =20;
	int coeffnotlast =8;
	printf("[");
if(legitdir(northtree)){
	coeffnotlast =coeffpre;
	if(lastdirection == SOUTH){
		coeffnotlast =0;
	}
	val = valeurchemin(northtree, p,coeffnotlast,lastdirection,0);
	if(val >= max){
		max = val;
		d = NORTH;
		printf("max");
	}
	printf("N:%f,", val );
}

if(legitdir(easttree) ){
	coeffnotlast =coeffpre;
	if(lastdirection == WEST){
		coeffnotlast =0;
	}
	val = valeurchemin(easttree, p,coeffnotlast,lastdirection,0);
	if(val >= max){
		max = val;
		d = EAST;
		printf("max");
	}
	printf("E:%f,", val );


}

if(legitdir(southtree) ){
	coeffnotlast =coeffpre;
	if(lastdirection == NORTH){
		coeffnotlast =0;
	}
	val = valeurchemin(southtree, p,coeffnotlast,lastdirection,0);
	if(val >= max){
		max = val;
		d = SOUTH;
		printf("max");
	}
	printf("S:%f,", val );



}
if(legitdir(westtree) ){
	coeffnotlast =coeffpre;
	if(lastdirection == EAST){
		coeffnotlast =0;
	}
	val = valeurchemin(westtree, p,coeffnotlast,lastdirection,0);
	if(val >= max){
		max = val;
		d = WEST;
		printf("max");
	}
	printf("W:%f,", val );



}
	printf("]");

printf("%d",d);
  return d;


}