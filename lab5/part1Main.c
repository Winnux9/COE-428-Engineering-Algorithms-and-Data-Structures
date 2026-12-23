#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
extern char *  pop();
extern void push(char *);
extern int isEmpty();

int main(int argc, char * argv[])
{
  	int ch, end;
  	while ((ch = getchar()) != EOF) {
    if (!(isalpha(ch) || ch == '>' || ch == '<' || ch == '/'))
      continue;
	
    else if (ch == '<'){
    ch = getchar();
    
    if (ch == '/') {
    ch = getchar();
    
        if (isalpha(ch)) {
        end = getchar();
        
        if (end == '>'){
	            if (pop() == ch){
		    continue;
	            } else {
		        fprintf(stdout, "Top of stack doesn't match.\n");
	            exit(1);
		    }
	        } else {
                fprintf(stdout, "Tag is incomplete, try again.\n");
                exit(1);
            } 
        } else {
            fprintf(stdout, "Not an alpabet, try again.\n");
            exit(1);
        }
    
    } else if (isalpha(ch)) {
    end = getchar();
    
        if (end == '>') {
        push(ch);
        } else {
        fprintf(stdout, "Tag is incomplete, try again.\n");
        exit(1);
        }
        
    } else {
        fprintf(stdout, "Not an alpabet, try again.\n");
        exit(1);
    }
    
    
    } else {
        fprintf(stdout, "Incorrect Input, try again.\n");
        exit(1);
    }

  }

	int test = isEmpty();
	if (test == 0) {
    fprintf(stdout, "Stack is not Empty. Try again.\n");
	exit(1);
	} else {
    exit(0);
    }

  exit(0);
}

