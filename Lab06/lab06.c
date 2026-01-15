/*----------------------------------------------------------------------------
-		                    SE 185: Lab 06 - Bop-It!	    	             -
-	Name:	Josh																 -
- 	Section:	7															 -
-	NetID:	jseeley															     -
-	Date:																	 -
-----------------------------------------------------------------------------*/

/*----------------------------------------------------------------------------
-								Includes									 -
-----------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>



/*----------------------------------------------------------------------------
-	                            Prototypes                                   -
-----------------------------------------------------------------------------*/

int timeHold;
int timeRem;

char options[] = {'t','o','x','s'};
char rButton;
bool isCorrect = true;
int currentButtons;
void bopIt();

/*----------------------------------------------------------------------------
-	                            Notes                                        -
-----------------------------------------------------------------------------*/
// Compile with gcc lab06.c -o lab06
// Run with ./ds4rd.exe -d 054c:05c4 -D DS4_BT -t -b | ./lab06

/*----------------------------------------------------------------------------
-								Implementation								 -
-----------------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
    int triangle, square, cross, circle, t,i,o,p,y;
    srand(time(NULL)); /* This will ensure a random game each time. */
    printf("\nThis is a Bop-It Game!\n\n");
	printf("Please press the Triangle Button to begin!\n");
    while (triangle != 1){
        scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d", &t, &triangle, &circle, &cross, &square, &i, &o, &p,&y);
    }
	printf("Game has started!\n\n");
    bopIt();

    return 0;
}

void bopIt(){
    int triangle, square, cross, circle, t,i,o,p,y;
    timeRem = 20000;
    int timeHold = 20000;
    char rButton = 'b';
    int currentButtons = 0;
    char pressed = 'b';
    while (timeRem > 0 && isCorrect == true){
        timeHold -= 1000;
        timeRem = timeHold;
        if (rButton == pressed){
            pressed = 'b';
			currentButtons += 1;
        } else if (rButton == pressed){
            pressed = 'b';
			currentButtons += 1;
        } else if (rButton == pressed){
            pressed = 'b';
			currentButtons += 1;
        }else if (rButton == pressed){
            pressed = 'b';
			currentButtons += 1;
        } else{
            isCorrect = false;
        }
        timeRem -= 2000;
        rButton = options[rand() %4];
        triangle = 0;
        square = 0;
        cross = 0;
        circle = 0;
        t = 0;

        while (timeRem > 0 && triangle == 0 && circle == 0 && cross == 0 && square == 0 && isCorrect == true){
            printf("\nPress the %c button\n", rButton);
			printf("You have %d time to respond", timeRem/1000);
            scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d", &t, &triangle, &circle, &cross, &square, &i, &o, &p,&y);
            if(triangle){
			pressed = 't';  }
			else if(circle) {
			pressed = 'o';   }
			else if(cross) {
			pressed = 'x';  }
			else if(square)  {
			pressed = 's';  }
            timeRem -= 1;
        }
        while (triangle != 0 || circle != 0 || square != 0 || cross != 0) {
            scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d", &t, &triangle, &circle, &cross, &square, &i, &o, &p, &y);
        }

    }
 	 if(isCorrect == false)  {
		printf("\n\nWrong Button :(\n");
		printf("\nYou made it through %d rounds", currentButtons);
	} else {
		printf("\n\nYou ran out of time. :( \n");
		printf("\nYou made it through %d rounds", currentButtons); 
    }
}




/* Put your functions here, and be sure to put prototypes above. */

