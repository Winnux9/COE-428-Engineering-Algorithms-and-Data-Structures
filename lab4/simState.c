#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <stdio.h>

/* Personalized State Machine:
A F E
B A H
C B F
D H B
E D E
F G A
G E C
H C G

Starting State is: H */



        //Method to print next state
	char nextState(char s[8][3], char state, int input){
	
	if (input == 0){
	switch (state) {
  	case 'A':
    	state = s[0][1];
    	break;
  	case 'B':
    	state = s[1][1];
    	break;
  	case 'C':
    	state = s[2][1];
   	break;
  	case 'D':
    	state = s[3][1];
    	break;
  	case 'E':
    	state = s[4][1];
    	break;
  	case 'F':
    	state = s[5][1];
    	break;
  	case 'G':
    	state = s[6][1];
    	break;
	case 'H':
    	state = s[7][1];
    	break;
	}
	}

	if (input == 1){
	switch (state) {
  	case 'A':
    	state = s[0][2];
    	break;
  	case 'B':
    	state = s[1][2];
    	break;
  	case 'C':
    	state = s[2][2];
   	break;
  	case 'D':
    	state = s[3][2];
    	break;
  	case 'E':
    	state = s[4][2];
    	break;
  	case 'F':
    	state = s[5][2];
    	break;
  	case 'G':
    	state = s[6][2];
    	break;
	case 'H':
    	state = s[7][2];
    	break;
	}
	}
	
	return state;
	}

        //Method to change state
	void changeState(char s[8][3], char state, char place, char change, char del[]){
  	int i = 0;
  	int ref = 0;
	
	for (i = 0; i < strlen(del); i++){
	  if (change == del[i]){
	  ref++;
	  }
	}

	if (change >= 'A' && change <= 'H'){
	if (ref <= 0){
	if (place == '0'){
	switch (state) {
  	case 'A':
        s[0][1] = change;
    	break;
  	case 'B':
        s[1][1] = change;
    	break;
  	case 'C':
        s[2][1] = change;
   	break;
  	case 'D':
        s[3][1] = change;
    	break;
  	case 'E':
        s[4][1] = change;
    	break;
  	case 'F':
        s[5][1] = change;
    	break;
  	case 'G':
        s[6][1] = change;
    	break;
	case 'H':
        s[7][1] = change;
    	break;
	}
	}

	if (place == '1'){
	switch (state) {
  	case 'A':
        s[0][2] = change;
    	break;
  	case 'B':
        s[1][2] = change;
    	break;
  	case 'C':
        s[2][2] = change;
   	break;
  	case 'D':
        s[3][2] = change;
    	break;
  	case 'E':
        s[4][2] = change;
    	break;
  	case 'F':
        s[5][2] = change;
    	break;
  	case 'G':
        s[6][2] = change;
    	break;
	case 'H':
        s[7][2] = change;
    	break;
	}
	}

	} else {
	fprintf(stdout, "\nDeleted state, try again.\n");
	ref = 0;
	}
	
	} else {
	fprintf(stdout, "\nInvalid input, try again.\n");
	}
	}

        //Method to print state
	void printState(char s[8][3]){
	int i, j;

	printf("\n");
	for (i = 0; i < 8; i++){
	for (j = 0; j < 3; j++){
	  if (s[i][j] != '-')
	  fprintf(stdout, "%c   ", s[i][j]);
        }
	if (s[i][j] != '-')
	fprintf(stdout, "\n");
	}
	fprintf(stdout, "\n");
	
        }

        //Method to identify any garbage states (Needed to delete states)
        void garbageidentifyState(char s[8][3], char gar[8]){
	int h, i, j;
	int limit = 1;
	int ref = 0;
	int L = 0;
	int count = 0;

		for (h = 0; h < 8; h++){
        for (i = 0; i < limit; i++){
		for (j = limit; j < 9; j++){
	  	if ((s[h][0] == s[i][1]) || (s[h][0] == s[i][2])){
	    ref++;
	  	}	
	  	if ((s[h][0] == s[j][1]) || (s[h][0] == s[j][2])){
	    ref++;
	  	}
	  
        }
		}
	
	if (ref == 0){
	  	gar[L] = s[h][0];
	  	L++;
	  	count++;
	}
	
	limit++;
	ref = 0;
	}

	if (count == 0){
        fprintf(stdout, "\nNo Garbage.\n");
	
	} else {
	fprintf(stdout, "\nGarbage: ");
	
	for (i = 0; i < L; i++){
	fprintf(stdout, "%c ", gar[i]);
	}
					 
	}
	}

        //Method to delete states
        void deleteState(char s[8][3], char gar[], char userInput, char del[]){
	int i, j;
	int count = 0;
	int size = strlen(del);

        if (userInput >= 'A' && userInput <= 'H' ){
	  	for (i = 0; i < strlen(gar); i++){
		if (gar[i] == userInput){
	  	for (j = 0; j < 8; j++){
		    if(gar[i] == s[j][0]){
		    del[size++] = gar[i];
		    fprintf(stdout, "\nDeleted.\n");
		    s[j][0] = '-';
		    s[j][1] = '-';
		    s[j][2] = '-';
		  }
		}
		count++;
		}
		}

		if (count == 0){
		fprintf(stdout, "\nNot deleted.\n");
		}	
	}
	
	if (userInput == '\0'){
	  	for (i = 0; i < strlen(gar); i++){
	  	for (j = 0; j < 8; j++){	
	  		if(gar[i] == s[j][0]){
			del[size++] = gar[i];
	    	fprintf(stdout, "\nDeleted: %c ", gar[i]);
	    	s[j][0] = '-';
	    	s[j][1] = '-';
	    	s[j][2] = '-';
			count++;
	  		}
		}
		}
		
		if (count == 0){
		fprintf(stdout, "\nNo states deleted.\n");
		}
	}
	
	}



int main(int argc, char * argv[])
{
        char initialState = 'H';
  	char currentState = initialState;
  	char states[8][3] = {
		{'A','F','E'},
    	{'B','A','H'},
    	{'C','B','F'},
    	{'D','H','B'},
    	{'E','D','E'},
    	{'F','G','A'},
    	{'G','E','C'},
    	{'H','C','G'}
  	};
	
	char userInput[10];
	char garbage[8];
	char delete[8];
	bool loop = true;
	
	fprintf(stdout, "The starting state is: %c.\n", initialState);
	fprintf(stdout, "Enter a command. (Enter Q to quit)\n");
	
	while (loop){
	fgets(userInput, sizeof(userInput), stdin);

	switch (userInput[0]){
	case '0':
	  	currentState = nextState(states, currentState, 0);
    	fprintf(stdout, "\nThe next state is: %c.\n", currentState);
		fprintf(stdout, "Enter a command.\n");
		break;
	case '1':
	  currentState = nextState(states, currentState, 1);
    	fprintf(stdout, "\nThe next state is: %c.\n", currentState);
		fprintf(stdout, "Enter a command.\n");
		break;
	case 'c':
	  	changeState(states, currentState, userInput[2], userInput[4], delete);
	        fprintf(stdout, "\nEnter a command.\n");
		break;	
	case 'p':
	 	printState(states);
	  	fprintf(stdout, "Enter a command.\n");
		break;	
	case 'g':
	  	garbageidentifyState(states, garbage);
	  	fprintf(stdout, "\nEnter a command.\n");
		break;	
	case 'd':
	  deleteState(states, garbage, userInput[2], delete);
	  	fprintf(stdout, "\nEnter a command.\n");
		break;	
	case 'Q':
    	loop = false;
		break;
	default:
	fprintf(stdout, "\nInvalid input. Enter a valid command.\n");
	}

	}
    exit(0);
}

