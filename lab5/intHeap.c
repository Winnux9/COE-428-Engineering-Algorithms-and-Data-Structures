/**
 *  The functions in this module implement a Heapdata structure
 *  of integers.
 */
static int size = 0;
static int heap[100];
#include <stdio.h>



void heapify(int i){
	int big = i;
  	int left = (2*i) + 1;
  	int right = (2*i) + 2;
  	int temp;

  	if (left < size && heap[left] > heap[big]){
    big = left;
  	}

  	if (right < size && heap[right] > heap[big]){
    big = right;
  	}

  	if(big != i){
    	temp = heap[i];
    	heap[i] = heap[big];
    	heap[big] = temp;
    	heapify(big);
  	}
}

void buildHeap(){
  	for (int i = (size - 1) / 2; i >= 0; i--){
    	heapify(i);
	}
}

void printHeap(int i){
  	int left = (2*i) + 1;
  	int right = (2*i) + 2;
  
  	if (i < size){
		fprintf(stderr, "<node id=\"%d\">", heap[i]);
    	printHeap(left);
    	printHeap(right);
    	fprintf(stderr, "</node>");
  	}
}

/**
 * heapDelete() removes the biggest integer in the heap and returns it.
 *
 */

int heapDelete()
{
  	int big = heap[0];
  	heap[0] = heap[size - 1];
  	size--;
  	heapify(0);
  
  	return big;  //A dummy return statement
}

/**
 *  addHeap(thing2add) adds the "thing2add" to the Heap.
 *
 */
void addHeap(int thing2add)
{
  	heap[size] = thing2add;
  	size += 1;
}

/**
 * heapSize() returns the number of items in the Heap.
 *
 */
int heapSize()
{
	return size;  //A dummy return statement
}

