// Lab 09 DS4Talker Skeleton Code       

#include <ctype.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ncurses/ncurses.h>
#define WORDLENGTH 11
#define SENTENCE_LEN 81
#define MAXWORDS 100
#define DEBUGM 0   // Set this to 0 to disable debug output

// Reads words from the file into WL and trims the whitespace off of the end
// DO NOT MODIFY THIS FUNCTION
int read_words(char* WL[MAXWORDS], char* file_name);

// modifies str to trim white space off the right side
// DO NOT MODIFY THIS FUNCTION
void trimws(char* str);

int writeWords(char* WL[MAXWORDS], int numWords);

int addSent(char sentence[SENTENCE_LEN], char add[WORDLENGTH]);


int main(int argc, char* argv[]) {   //main function 
	char* wordlist[MAXWORDS];  //initializes wordlist 
	int wordCount; 
	int i;
	wordCount = read_words(wordlist, argv[1]);

	if (DEBUGM) {
		printf("Read %d words from %s \n", wordCount, argv[1]);
		for (i = 0; i < wordCount; i++) {
			printf("%s,", wordlist[i]);

		}
		printf("\n");
	}

	// most of your code goes here. Do not forget to include the ncurses library 
	
	int t, tri, cir, x, sq;
	int rb, lb, bb;
	int lx, ly, rx, ry;
	
	initscr();
	refresh();
	
	char sent[81] = "";
	int capNext = 0;
	int curAt = 0;
	int changed = 0;
	
	mvaddch(0, 0, '*');
	int row = writeWords(wordlist, wordCount);
	int lastMov = 0;
	
	int undo[80] = {0};
	int undoAt = 0;
	
	do
	{
		scanf("%d, %d,%d,%d,%d, %d,%d,%d,%d,%d,%d,%d,%d, %d, %d, %d, %d", &t, &tri, &cir, &x, &sq, &rb, &lb, &bb, &bb, &bb, &bb, &bb, &bb, &lx, &ly, &rx, &ry);
		int oldAt = curAt;
		if(changed == 0)
		{
			changed = 1;	
			if(tri == 1)
			{
				//This adds a space if triangle is pressed
				int added = addSent(sent, " ");
				if(added > 0)
				{
					undo[undoAt] = added;
					undoAt++;
				}
			}
			else if(cir == 1)
			{
				//capitalizing next letter/word if circle is pressed
				capNext = 1;
			}
			else if(x == 1)
			{
				if(undoAt > 0)
				{
					//This deletes the letter or word after x is pressed
					sent[strlen(sent) - undo[undoAt - 1]] = '\0';
					undoAt--;
				}
			}
			else if(sq == 1)
			{
				//this is square input
				if(capNext == 1)
				{
					//this capitalizes the next word that you input from word list
					wordlist[curAt][0] = toupper(wordlist[curAt][0]);
					int added = addSent(sent, wordlist[curAt]);
					if(added > 0)
					{
						undo[undoAt] = added;
						undoAt++;
					}
					wordlist[curAt][0] = tolower(wordlist[curAt][0]);
					capNext = 0;
				}
				else
				{
					int added = addSent(sent, wordlist[curAt]);
					if(added > 0)
					{
						undo[undoAt] = added;
						undoAt++;
					}
					undoAt++;
				}
			}
			else if(1 == lb){
				sent[0] = '\0';
			}else{
				changed = 0;
			}
		}
		else if(0 == tri && 0 == sq && 0 == x && 0 == lb)
		{
			changed = 0;
		}
		
		if(t - lastMov > 500)   //movement of character
		{
			lastMov = t;
			if(lx > 100)
			{
				if(curAt < wordCount - 1)
				{
					curAt++;
					changed = 1;
				}
			}
			else if(lx < -100)
			{
				if(curAt > 0)
				{
					curAt--;
					changed = 1;
				}
			}
			else if(ly > 100)
			{
				if(curAt < wordCount - 6)
				{
					curAt += 5;
					changed = 1;
					}}
			else if(ly < -100){
				if(curAt > 4)
				{
					curAt -= 5;
					changed = 1;
				}
			}else{
				t = 0;
			}
		}
		else if(lx > -100 && lx < 100 && ly > -100 && ly < 100)
		{
			t = 0;
		}
		
		if(1 == changed){
			mvprintw(row, 0, "%s", "                                                                               ");
			mvprintw(row, 0, "%s", sent);  //prints string
			
			if(oldAt != curAt){
				mvaddch(oldAt / 5, (oldAt % 5) * 15, ' '); 
				mvaddch(curAt / 5, (curAt % 5) * 15, '*'); //calculates where to put cursor
			}
			
			refresh();
		}
	}
	while(1);
	return 0;
}

// DO NOT MODIFY THIS FUNCTION!
void trimws(char* str) {
	int length = strlen(str);
	int x;
	if (length == 0) return;
	x = length - 1;
	while (isspace(str[x]) && (x >= 0)) {
		str[x] = '\0';
		x -= 1;
	}
}


// DO NOT MODIFY THIS FUNCTION!
int read_words(char* WL[MAXWORDS], char* file_name)
{ //This is file function to acess wordlist
	int numread = 0;
	char line[WORDLENGTH];
	char *p;
	FILE* fp = fopen(file_name, "r");
	while (!feof(fp)) {
		p = fgets(line, WORDLENGTH, fp);
		if (p != NULL) 
		{
			trimws(line);
			WL[numread] = (char *)malloc(strlen(line) + 1);
			strcpy(WL[numread], line);
			numread++;
		}
	}
	fclose(fp);
	return numread;
}

int addSent(char sentence[SENTENCE_LEN], char add[WORDLENGTH])
{
	//Function for adding words
	if(strlen(sentence) + strlen(add) < SENTENCE_LEN - 1)
	{
		strcat(sentence, add);
		return strlen(add);
	}
	
	return 0;
}


int writeWords(char* wl[MAXWORDS], int numWords)
{
	//function for writing the words
	int at = 0;
	while(at < numWords)
	{
		mvprintw(at / 5, (at % 5) * 15 + 1, "%s", wl[at]);
		at++;
	}
	refresh();
	
	return at / 5 + 1;
}