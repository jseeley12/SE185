/*---------------------------------------------------------------------------
-					   SE 185: Lab 07 - The DS4 Equalizer                   -
-	Name: Josh Seeley                                                                  -
- 	Section: 7                                                               -
-	NetID:   jseeley                                                               -
-	Date:  11/1/2021                                                                 -
-                                                                           -
-   This file provides the outline for your program.                        -
-   Please implement the functions given by the prototypes below and        -
-   complete the main function to make the program complete.                -
-   You must implement the functions which are prototyped below exactly     -
-   as they are prototyped.                                                 -
----------------------------------------------------------------------------*/

/*----------------------------------------------------------------------------
-								Includes									 -
-----------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>
/*----------------------------------------------------------------------------
-	                            Prototypes                                   -
-----------------------------------------------------------------------------*/
void read_input(double *gx, double *gy, double *gz, int *triangle,
                int *circle, int *x_button, int *square, int *j_LX,
               int *j_LY, int *j_RX, int *j_RY);
int scale_gyro_for_screen(double gyro_value);
int scale_joy_for_screen(int joy_value);
void print_chars(int number, char char_to_print);
void graph_line(int number, int current_mode);

/*----------------------------------------------------------------------------
-	                                Notes                                    -
-----------------------------------------------------------------------------*/
// Compile with gcc lab07.c -o lab07
// Run with ./ds4rd.exe -d 054c:09cc -D DS4_BT -g -b -j | ./lab07n
// GLOBAL VARIABLES ARE NOT ALLOWED!!!

/*-----------------------------------------------------------------------------
-								Implementation
-----------------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
	int t;   										/* Value to hold time */

    double gx, gy, gz;                              /* Values of gx, gy, and gz axis            */

    int triangle, circle, cross, square;       /* Variables to hold the button statuses    */

    int j_LX, j_LY, j_RX, j_RY;    		/* Variables to hold the joystick statuses  */ 

     int scaled_gyro_pitch, scaled_gyro_roll;    /* Value of the roll/pitch of the gyroscope
                                                       adjusted to fit screen display           */

     int scaled_joy_pitch, scaled_joy_roll;      /* Value of the roll/pitch of the joystick
                                                       adjusted to fit screen display           */

    /* Put pre-loop preparation code here */
    int lettersNeeded;
    int currentMode = 0;

    do
    {
        read_input(&gx, &gy, &gz, &triangle, &circle, &cross, &square, &j_LX, &j_LY, &j_RX, &j_RY);
      
        if (currentMode == 0){
        lettersNeeded = scale_gyro_for_screen(gx);
        if (lettersNeeded > 0){
            print_chars(lettersNeeded, 'R');
        } else if (lettersNeeded < 0){
            print_chars(lettersNeeded, 'L');

        }

    } else if (currentMode == 1){
            lettersNeeded = scale_gyro_for_screen(gz);
            if (lettersNeeded > 0){
                print_chars(lettersNeeded, 'R');

            } else if (lettersNeeded < 0){
                print_chars(lettersNeeded, 'L');

            }
        } else if (currentMode == 2){
            lettersNeeded = scale_joy_for_screen(j_LX);
            if (lettersNeeded > 0){
                print_chars(lettersNeeded, 'R');
				
            } else if (lettersNeeded < 0){
                print_chars(lettersNeeded, 'L');
            }
        } else if (currentMode == 3){
            lettersNeeded = scale_joy_for_screen(j_LY);
            if (lettersNeeded > 0){
                print_chars(lettersNeeded, 'R');

            } else if (lettersNeeded < 0){
                print_chars(lettersNeeded, 'L');

            }
        }

        if (cross == 1 && currentMode < 3){
            currentMode ++;
            cross = 0;

        } else if (cross == 1 && currentMode == 3){
            currentMode = 0;
            cross = 0;
        }
        /* Calculate and scale for pitch AND roll AND joystick. */
        /* Switch between roll, pitch, and joystick with the up, down, and right button, respectively. */
        /* Output your graph line. */
        fflush(stdout);

    } while (1 && triangle != 1); /* Modify to stop when Triangle is pressed */

    return 0;
}

/**
 * PRE: Arguments must point to double variables or int variables as appropriate.
 * This function scans a line of DS4 data. It's essentially a convoluted way of
 * doing your standard DS4 scan statement, but it's a basic practice in pointers.
 * POST: it modifies its arguments to return values read from the input line.
 */
void read_input(double *gx, double *gy, double *gz, int *triangle,
                int *circle, int *cross, int *square, int *j_LX,
                int *j_LY, int *j_RX, int *j_RY)
{ 
int a, b, c, d;
    // used for contoller input
    scanf("%lf, %lf, %lf, %d,%d,%d,%d,%d,%d,%d,%d, %d, %d, %d, %d", gx, gy, gz, triangle, circle, cross, square, &a, &b, &c, &d, j_LX, j_LY, j_RX, j_RY);
    
}

/**
 * PRE: ~(-1.0) <= gyro_value <= ~(1.0)
 * This function scales the roll/pitch value of the gyroscope to
 * fit on the screen. Input should be capped at either -1.0 or 1.0
 * before the rest of your conversion.
 * POST: -39 <= return value <= 39
 *
 * @param gyro_value - The appropriate gyroscope value for printing characters.
 * @return - The amount of characters that should be printed.
 */
int scale_gyro_for_screen(double gyro_value){
   int gyroMultiplied = gyro_value * 39;

    return gyroMultiplied;
}

/**
 * PRE: -128 <= mag <= 127
 * This function scales the joystick value to fit on the screen.
 * POST: -39 <= return value <= 39
 *
 * @param joy_value - The appropriate joystick value for printing characters.
 * @return - The amount of characters that should be printed.
 */
int scale_joy_for_screen(int joy_value){
    double newJ = joy_value;
    int gyroMultiplied = (newJ / 127) * 39;


    return gyroMultiplied;
}

/**
 * PRE: number >= 0
 * This function prints the character "use" to the screen "num" times.
 * This function is the ONLY place printf is allowed to be used nothing.
 * POST: nothing is returned, but "char_to_print" has been printed "num" times.
 *
 * @param number - The amount of characters to print.
 * @param char_to_print - The character that should be printed.
 */
void print_chars(int number, char char_to_print)
{
    int numSpaces = 39;
    int numSpacesHolder = 0;
    if (number < 0){
        number *= -1;
        numSpaces -= number;
        numSpacesHolder = numSpaces;

        for(int x = 0; x < numSpaces; x++){
            printf(" ");
        }
        while(numSpacesHolder <= 39){
            printf("%c", char_to_print);
            numSpacesHolder ++;
        }
        printf("\n");

    } else if(number > 0){
        for (int x = 0; x < numSpaces; x++){
            printf(" ");
        }
        for(int i = 0; i < number; i++){
            printf("%c", char_to_print);
        }
        printf("\n");

    } else if(number == 0){
        printf("0\n");
    }

}

/**
 * PRE: -39 <= number <= 39
 * Uses print_chars to graph a number from -39 to 39 on the screen.
 * You may assume that the screen is 80 characters wide.
 *
 * @param number - The amount of characters that are to be printed.
 * @param current_mode - The current mode the program is in.
 *                       {0:gyro_roll, 1:gyro_pitch, 2:joy_roll, 3:joy_pitch}
 */
void graph_line(int number, int current_mode)
{

}
