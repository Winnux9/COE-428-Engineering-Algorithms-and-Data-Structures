#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
extern int pop();
extern void push(int);

extern int heapDelete();
extern void addHeap(int);
extern int heapSize();
extern void buildHeap();
extern void printHeap(int i);

int main(int argc, char * argv[])
{
	int value;
  	while (scanf("%d\n", &value) != EOF) {
    //fprintf(stderr, "READING INPUT: %d\n", value);
    	addHeap(value);
  	}

  	fprintf(stderr, "\n");
  	buildHeap();
  	printHeap(0);

  	fprintf(stderr, "\n\n");
  	int size = heapSize();
  	int i, heap;
  	for (i = 0; i < size; i++){
    	heap = heapDelete();
    	fprintf(stderr, "%d\n", heap);
    	push(heap);
  	}

  	fprintf(stderr, "\n");
  	for (i = 0; i < size; i++){
    	fprintf(stderr, "%d\n", pop());
  	}
  
  	exit(0);
}

