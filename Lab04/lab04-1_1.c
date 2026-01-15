/*----------------------------------------------------------------------------
-		                 SE 185: Lab 04 - Debugging Code	    	         -
-	Name:	Josh Seeley																 -
- 	Section:	7															 -
-	NetID:	jseeley															     -
-	Date:	9/23/2021																 -
-----------------------------------------------------------------------------*/

/*----------------------------------------------------------------------------
-								Includes									 -
-----------------------------------------------------------------------------*/
#include <stdio.h>

/*----------------------------------------------------------------------------
-	                                Notes                                    -
-----------------------------------------------------------------------------*/
// Compile with gcc lab04-1_1.c -o lab04-1_1
// Run with ./lab04-1_1
/* This program outputs if a integer will divide into another integer with no remainder. */

/*----------------------------------------------------------------------------
-								Implementation								 -
-----------------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
    int i, j;

    printf("Enter an integer: "); 
    scanf("%d", &i);

    printf("Enter another integer: "); //added a semicolon and parenthesis
    scanf("%d", &j); //added semicolon

    if(i % j == 0)  //switched j & i to i & j
		
        printf("%d divides %d\n", j, i);
	
    else   

        printf("%d does not divide %d\n", i, j);
        printf("%d %% %d is %d\n", j, i, (j % i)); 
    
    return 0;
	}  //added curly bracket
