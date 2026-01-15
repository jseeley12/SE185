/*----------------------------------------------------------------------------
-		                    SE 185: Lab 06 - Bop-It!	    	             -
-	Name:		Josh Seeley															 -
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
int main(int argc, char *argv[]);
void bop();
int triangle, square, cross, circle, t, s, d, f, g;
int timeRem; 
int timeHold; 
int currentButtons;
char options[] = {'t','o','x','s'};
char rbutton;
bool isCorrect = true;
/*----------------------------------------------------------------------------
-	                            Notes                                        -
-----------------------------------------------------------------------------*/
// Compile with gcc lab06.c -o lab06
// Run with ./ds4rd-2.exe -d 054c:09cc -D DS4_USB -t -bt | ./lab06

/*----------------------------------------------------------------------------
-								Implementation								 -
-----------------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
    int triangle, square, cross, circle, t, s, d, f, g;
	
	srand(time(NULL)); /* This will ensure a random game each time. */
	
	printf("\nThis is a Bop-It Game!\n\n");
	printf("Please press the Triangle Button to begin!\n");

 while(triangle == 0){
scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d", &t, &triangle, &circle, &cross, &square, &s, &d, &f, &g);  
 }
	 printf("Game has started!\n\n");
	 bop();
return 0;

}

void bop(){
	int triangle, square, cross, circle, t, s, d, f, g;
	timeRem = 20000;
	int timeHold = 20000;
	int currentButtons = 0;
	char rbutton = 'b';
	char press = 'b';
	while(timeRem > 0 && isCorrect == true) {
		timeHold -= 1000;
		timeRem = timeHold;
		if(rbutton == press) {
			press = 'b';
			currentButtons += 1;
		} else if(rbutton == press) {
			press = 'b';
			currentButtons += 1;
		} else if(rbutton == press) {
			press = 'b';
			currentButtons += 1;
		} else if(rbutton == press) {
			press = 'b';
			currentButtons += 1;
		}else{
			//isCorrect = false;
		}
	timeRem -= 2000;
	rbutton = options[rand() %4];
	triangle = 0;
	square = 0;
	cross = 0;
	circle = 0;
	t = 0;
	
	while(timeRem > 0 && triangle == 0 && circle == 0 && cross == 0 && square == 0 && isCorrect == true)  { 
	printf("\nPress the %c button\n", rbutton);
	printf("You have %d MS to respond", timeRem);
	scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d", &t, &triangle, &circle, &cross, &square, &s, &d, &f, &g);
	if(triangle){
	press = 't';  }
	else if(circle) {
	press = 'o';   }
	else if(cross) {
	press = 'x';  }
	else if(square)  {
	press = 's';  }
	
	timeRem -= 1;
	}
while(triangle != 0 && circle != 0 && cross != 0 && square != 0){
scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d", &t, &triangle, &circle, &cross, &square, &s, &d, &f, &g);
   
}
	 if(isCorrect == false)  {
		printf("\n\nWrong Button :(\n");
		printf("\nYou made it through %d rounds", currentButtons);
	} else {
		printf("\n\nYou ran out of time. :( \n");
		printf("\nYou made it through %d rounds", currentButtons); 
	}
}
}
/* Put your functions here, and be sure to put prototypes above. */

