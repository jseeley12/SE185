/*----------------------------------------------------------------------------
-		                    SE 185: Lab 06 - Bop-It!	    	             -
-	Name: Josh Seeley																	 -
- 	Section:	7															 -
-	NetID:	jseeley															     -
-	Date:  10/14/2021															 -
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
int gx, gy, gz, x, y, z;
int miliSeconds;
int triangle, circle, cross, square, t, x, y, z, a;
int button[4] = {1, 2, 3, 4};
int rbutton();
int currentButtons = 0;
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
int triangle, circle, cross, square, t, x, y, z, a;
int currentButtons;
 srand(time(NULL));  /* This will ensure a random game each time. */
	printf("\nThis is a Bop-It Game!\n\n");
	printf("Please press the Circle Button to begin!\n");

 while(circle == 0){
scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d", &t, &triangle, &circle, &cross, &square, &x, &y, &z, &a);  
 }
	 printf("Game has started!\n\n");
	 bop();
return 0;
}

int rbutton()   {
int button[4] = {1, 2, 3, 4};

return button[(rand()%4)];
}

void bop()  {
	int miliSeconds;
	int notCorrect = 1;
	int selectedButton = 1;
	triangle = 1;
	miliSeconds = 2500;
	int timeLeft;
	while(miliSeconds > 0 && notCorrect == true)  {
		selectedButton = rbutton();
		miliSeconds -= 100;
		if(triangle == 1 && selectedButton == 1) {
			notCorrect;
			currentButtons += 1;
			timeLeft = miliSeconds;
		} else if(circle == 1 && selectedButton == 2) {
			notCorrect;
			currentButtons += 1;
		} else if(cross == 1 && selectedButton == 3) {
			notCorrect;
			currentButtons += 1;
		} else if(square == 1 && selectedButton == 4) {
			notCorrect;
			currentButtons += 1;
		}else{
			//notCorrect = false;
		}
		timeLeft -= 100;
		triangle = 0;
			circle = 0;
			cross = 0;
			square = 0;
			t = 0;
			x = 0;
			
	while(miliSeconds > 0 && triangle == 0 && circle == 0 && cross == 0 && square == 0)  { 
	scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d", &t, &triangle, &circle, &cross, &square, &x, &y, &z, &a);
		
		printf("Press the %d button\n", selectedButton);
		printf("You have %d seconds to respond", miliSeconds);
		miliSeconds -= 100;
	}	
	}
	
	 if(notCorrect == false)  {
		printf("\n\nWrong Button :(\n");
		printf("\nYou made it through %d rounds", currentButtons);
	} else {
		printf("You ran out of time. :( \n");
		printf("\nYou made it through %d rounds", currentButtons); 
}
}







    

/* Put your functions here, and be sure to put prototypes above. */
