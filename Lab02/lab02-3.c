/*----------------------------------------------------------------------------
-		        SE 185: Lab 02 - Solving Simple Problems in C	    	 	 -
-	Name:	Josh Seeley																 -
- 	Section:	7															 -
-	NetID:	jseeley															     -
-	Date: 9/9/2021																	 -
-----------------------------------------------------------------------------*/

/*----------------------------------------------------------------------------
-								Includes									 -
-----------------------------------------------------------------------------*/
#include <stdio.h>

/*----------------------------------------------------------------------------
-								Implementation								 -
-----------------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
    int integer_result;
    double decimal_result;

    integer_result = 77 / 5;
    printf("The value of 77/5 is %d, using integer math.\n", integer_result);
	// changed %lf to %d because we wanted a integer result.
	
    integer_result = 2 + 3;
    printf("The value of 2+3 is %d.\n", integer_result);
	// The printf statement did not have %d assigned to integer_result, so I added it.
    decimal_result = 1.0 / 22.0;
    printf("The value 1.0/22.0 is %lf\n", decimal_result);
	// Changed the %d to %lf because we needed a decimal result along with it being a double.
    return 0;
}
