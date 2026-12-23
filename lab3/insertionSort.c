#include "mySort.h"

void mySort(int array[], unsigned int first, unsigned int last)
{
	int i, j, temp;

 		for(i = first; i <= last; i++) {
			myCopy(&array[i], &temp);
			j = i - 1;

 			while(j >= 0 && (myCompare(array[j], temp) > 0)) {

 				mySwap(&array[j+1], &array[j]);
				j--;
 			}
		}
 	}

