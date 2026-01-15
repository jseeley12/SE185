/*----------------------------------------------------------------------------
-		        SE 185: Lab 02 - Simple Arithmetic in C	    	 	 -
-	Name:	Josh Seeley																 -
- 	Section:	7															 -
-	NetID:	jseeley															     -
-	Date:	9/9/2021																 -
-----------------------------------------------------------------------------*/

/*----------------------------------------------------------------------------
-								Includes									 -
-----------------------------------------------------------------------------*/
#include <stdio.h>
#include <math.h>

/*----------------------------------------------------------------------------
-								Implementation								 -
-----------------------------------------------------------------------------*/
int main(int argc, char *argv[])
{
  int a; 
  a = 6427 + 1725;
  printf("a=6427 + 1725 = %d\n", a);
  
  int b;
  b = (6971 * 3925)-95;
  printf("b=(6971*3925)-95 = %d\n", b);
  
  double c;
  c = 79 + 12 / 5;
  printf("c=79 + 12/5 = %.2lf\n", c);
  
  double d;
  d = 3640.0 / 107.9;
  printf("d=3640.0/107.9 = %.2lf\n", d);
  
  int e;
  e = (22/3)*3;
  printf("e=(22/3)*3 = %d\n", e);
  
  int f;
  f = 22/ (3*3);
  printf("f=22/(3*3) = %d\n", f);
  
  double g;
  g = 22/ (3*3);
  printf("g=22/(3*3) = %l.2f\n", g);
  
  double h;
  h = 22/3*3;
  printf("h=22/3*3 = %.2lf\n", h);
  
  double i;
  i = (22.0/3)*3.0;
  printf("i=(22.0/3)*3.0 = %.2lf\n", i);

  int j;
  j = 22.0/(3*3.0);
  printf("j=22.0/(3*3.0) = %d\n", j);
  
  double k;
  k = 22.0/3.0*3.0;
  printf("k=22.0/3.0*3.0 = %.2lf\n", k);
  
  double radius;  // I know that Pie * r^2 = area of a circle
  double areaCircle;
  radius = 23.567 / 2;
  areaCircle = M_PI * pow(radius, 2);
  printf("Area is: %lf\n", areaCircle); //print function to show anwser
  
  double meters;
  meters = 14.0 * 0.3048;    // feet times meters 
  printf("14 feet in meters: %.2lf\n", meters);
  
  int celcius;
  int fahrenheit;
  fahrenheit = 76;   // finding celcius with claculations
  celcius = (fahrenheit - 32) / 1.8; 
  printf("76 degrees in fahrenheit is %d in celcius", celcius);

    return 0;
}
