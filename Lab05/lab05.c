/*----------------------------------------------------------------------------
-		         SE 185: Lab 05 - Conditionals (What's up?)	    	         -
-	Name:	Josh Seeley																 -
- 	Section:	7															 -
-	NetID:	jseeley															     -
-	Date:	9/30/2021																 -
-----------------------------------------------------------------------------*/

/*----------------------------------------------------------------------------
-								Includes									 -
-----------------------------------------------------------------------------*/
#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#include <stdlib.h>
/*----------------------------------------------------------------------------
-	                            Prototypes                                   -
-----------------------------------------------------------------------------*/
double magnitude (double gx, double gy, double gz);
bool close_to(double tolerance, double point, double value);
void whichSide (double gx, double gy, double gz);
int lastVal;
/*----------------------------------------------------------------------------
-	                                Notes                                    -
-----------------------------------------------------------------------------*/
// Compile with gcc lab05.c -o lab05
// Run with ./ds4rd.exe -d 054c:05c4 -D DS4_BT -a -g -b | ./lab05

/*----------------------------------------------------------------------------
-								Implementation								 -
-----------------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
    int triangle, circle, x_button, square;
    double ax, ay, az, gx, gy, gz, magnt;

    while (1 && triangle == 0)
    {
        scanf("%lf, %lf, %lf, %lf, %lf, %lf, %d, %d, %d, %d",
              &ax, &ay, &az, &gx, &gy, &gz, &triangle, &circle, &x_button, &square);

        /* printf for observing values scanned in from ds4rd.exe,
         * be sure to comment or remove in final program */
       // printf("Echoing output: %lf, %lf, %lf, %lf, %lf, %lf, %d, %d, %d, %d \n",
         //      ax, ay, az, gx, gy, gz, triangle, circle, x_button, square);
	magnt = magnitude(ax, ay, az);
	if (close_to(0.1, 0, magnt)) {
		whichSide(gx,gy,gz);
	}

	fflush(stdout);
        /* It would be wise (mainly save time) if you copy your code to calculate
         * the magnitude from lab03-1.c. You will also need to copy your
         * prototypes and functions to the appropriate sections in this program. */

        // printf("The acceleration's current magnitude is: %lf\n", t, magnitude(ax, ay, az));
    }

    return 0;
}
 double magnitude (double gx, double gy, double gz)  {
	return sqrt(pow(gx, 2.0)) + (pow(gy, 2.0)) + (pow(gz, 2.0));
 }
	bool close_to(double tolerance, double point, double value){
		if (value >= point - tolerance && value <= point + tolerance){
	return true;
		} else {  return false;
		}		}
	void whichSide (double gx, double gy, double gz) {
		
	if(close_to(0.1 , 1, gy) && lastVal != 1){
	printf("TOP\n");
	lastVal = 1;
	} else if(close_to(0.1, -1, gy) && lastVal != 2){
	printf("BOTTOM\n");
	lastVal = 2;
	} else if (close_to(0.1, 1, gz) && lastVal != 3) {
	printf("BACK\n");
	lastVal = 3;
	} else if(close_to(0.1, -1, gz) && lastVal != 4){
	printf("FRONT\n");
	lastVal = 4;
	} else if(close_to(0.1, 1, gx) && lastVal != 5) {
	printf("LEFT\n");
	lastVal = 5;
	} else if(close_to(0.1, -1, gx) && lastVal != 6) {
	printf("RIGHT\n");
	lastVal = 6;
	}
	} 
	