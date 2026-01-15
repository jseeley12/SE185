/*-----------------------------------------------------------------------------
-					  		SE 185 Lab 08
-             Developed for 185-Rursch by T.Tran and K.Wang
-	Name:
- Section:
-	NetID:
-	Date:
-----------------------------------------------------------------------------*/

/*-----------------------------------------------------------------------------
-								Includes
-----------------------------------------------------------------------------*/
#include <stdio.h>
#include <math.h>
#include <ncurses/ncurses.h>
#include <unistd.h>
#include <stdlib.h>

/*-----------------------------------------------------------------------------
-								Defines
-----------------------------------------------------------------------------*/
/* Mathmatical constants */
#define PI 3.14159

/* 	Screen geometry
    Use ROWS and COLUMNS for the screen height and width (set by system)
    MAXIMUMS */
#define COLUMNS 100
#define ROWS 80

/* 	Character definitions taken from the ASCII table */
#define AVATAR 'A'
#define WALL '*'
#define EMPTY_SPACE ' '

/*	Number of samples taken to form an moving average for the gyroscope data
    Feel free to tweak this. */
#define NUM_SAMPLES 10


/*-----------------------------------------------------------------------------
-								Static Data
-----------------------------------------------------------------------------*/
/* 2D character array which the maze is mapped into */
char MAZE[COLUMNS][ROWS];


/*-----------------------------------------------------------------------------
-								Prototypes
-----------------------------------------------------------------------------*/
/*	POST: Generates a random maze structure into MAZE[][]
    You will want to use the rand() function and maybe use the output %100.
    You will have to use the argument to the command line to determine how
    difficult the maze is (how many maze characters are on the screen). */
void generate_maze(int difficulty);

/*	PRE: MAZE[][] has been initialized by generate_maze()
    POST: Draws the maze to the screen */
void draw_maze(void);

/*	PRE: 0 < x < COLUMNS, 0 < y < ROWS, 0 < use < 255
    POST: Draws character use to the screen and position x,y */
void draw_character(int x, int y, char use);

/*	PRE: -1.0 < mag < 1.0
    POST: Returns tilt magnitude scaled to -1.0 -> 1.0
    You may want to reuse the roll function written in previous labs. */
double calc_roll(double mag);

/* 	Updates the buffer with the new_item and returns the computed
    moving average of the updated buffer */
double m_avg(double buffer[], int avg_size, double new_item);
int MAXPOINTS;
int avatarX = 0;
int avatarY = 2;
/*-----------------------------------------------------------------------------
-								Implementation
-----------------------------------------------------------------------------*/
/*	Main - Run with './ds4rd.exe -t -g -b' piped into STDIN */
void main(int argc, char* argv[])
{


  if (argc != 2 )
  {
      printw("You must enter the difficulty level on the command line.");
      refresh();
      return;
  }
  else
  {
    /* 	Setup screen for Ncurses
        The initscr functionis used to setup the Ncurses environment
        The refreash function needs to be called to refresh the outputs
        to the screen */
    initscr();
    refresh();

    /* WEEK 2 Generate the Maze */
	int difficulty;
	difficulty = atoi(argv[1]);
	generate_maze(difficulty);
    /* Read gyroscope data and fill the buffer before continuing */

    /* Event loop */
    do
    {
		double x[MAXPOINTS];
		double new_x, new_y;
		double avg_x, avg_y;
		double lengthofavg = 100;
		
		for (int i = 0; i < lengthofavg; i++)  {
			scanf("%lf", &new_x);
		x[i] = new_x;
		}
        /* Read data, update average */

        /* Is it time to move?  if so, then move avatar */

    while(1){		// Change this to end game at right time
		scanf("%lf", &new_x);
		avg_x = m_avg(x, lengthofavg, new_x);
		fflush(stdout);
	}
	
    /* Print the win message */
  }while(1);

    /* This function is used to cleanup the Ncurses environment.
    Without it, the characters printed to the screen will persist
    even after the progam terminates */
    endwin();

  }

    printf("YOU WIN!\n");
}

double m_avg(double buffer[], int avg_size, double new_item)
{
double sum;

 for(int i = avg_size; i > 0 ; i--)  { 
buffer[i] = buffer[i-1];
 }

 buffer[avg_size -1] = new_item;
for(int i = 0; i < avg_size; i++) {
	 sum += buffer[i]; 
 }
 sum/=avg_size;
 return sum / avg_size;

}


/* 	PRE: 0 < x < COLUMNS, 0 < y < ROWS, 0 < use < 255
    POST: Draws character use to the screen and position x,y
    THIS CODE FUNCTIONS FOR PLACING THE AVATAR AS PROVIDED.
    DO NOT NEED TO CHANGE THIS FUNCTION. */
void draw_character(int x, int y, char use)
{
    mvaddch(y,x,use);
    refresh();
}
	void generate_maze(int difficulty) {
	
		int y, c, x;
	for(y = 0; y < ROWS; y++) {
		for(x = 0; x < COLUMNS; x++) {
	c = rand() % 100;
	if (c < difficulty)
	{
		MAZE[x][y] = WALL;
		draw_character(x, y, WALL);
	}
	else{
	MAZE[x][y] = EMPTY_SPACE;
	}}}}
void draw_maze(){
    for (int x = 0; x < ROWS; x++){
        for (int y = 0; y < COLUMNS; y++){
            draw_character(x, y, MAZE[x][y]);	
		}
	}	
}	
 /*void move_character(char input){
    if (input == 'd' && MAZE[avatarX][avatarY + 1] != '*' && avatarY != 99){
        MAZE[avatarX][avatarY] = ' ';
        avatarY ++;
    } else if (input == 'a' && MAZE[avatarX][avatarY - 1] != '*' && avatarY != 0){
        MAZE[avatarX][avatarY] = ' ';
        avatarY --;
    } else if (input == 's' && MAZE[avatarX + 1][avatarY] != '*'){
        MAZE[avatarX][avatarY] = ' ';
        avatarX ++;
    }	
}*/