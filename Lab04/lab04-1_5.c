/*----------------------------------------------------------------------------
-		                 SE 185: Lab 04 - Debugging Code	    	         -
-	Name:	Josh Seeley																 -
- 	Section: 7																 -
-	NetID:	jseeley															     -
-	Date:	9/29/2021																 -
-----------------------------------------------------------------------------*/

/*----------------------------------------------------------------------------
-								Includes									 -
-----------------------------------------------------------------------------*/
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
/*----------------------------------------------------------------------------
-	                            Prototypes                                   -
-----------------------------------------------------------------------------*/
int sum_function(int number);

int main();

/*----------------------------------------------------------------------------
-	                                Notes                                    -
-----------------------------------------------------------------------------*/
// Compile with gcc lab04-1_5.c -o lab04-1_5
// Run with ./lab04-1_5
/* This program calculates the sum of 1 to x, where x is a user input */

/*----------------------------------------------------------------------------
-								Implementation								 -
-----------------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
    int input;
	int sum;   //added new int variable
	    
   printf("Please input a number from to sum up to: ");

    scanf("%d", &input);
	
	sum = input + 1;  //assigned sum variable
	
    printf("The sum of 1 and %d is %d\n", input, sum);

    printf("Sum is %d!\n", sum);  // changed 32 to the sum
	
	 return 0;
}


/**
 * Calculates the sum of 1 to number of a given number.
 *
 * @param number - The number that determines what the sum will stop adding at.
 * @return - The sum of 1 to the given number.
 */

				//deleted this all
