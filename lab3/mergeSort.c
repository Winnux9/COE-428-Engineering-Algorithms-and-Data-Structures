#include "mySort.h"

void Merge(int array[], unsigned int first, unsigned int mid, unsigned int last){
        int i = first;
	int j = mid + 1;
	int k = 0;
	int m, n;
	
	int nL = mid + 1;
	int nR = last + 1;
	int temp[MAX_SIZE_N_TO_SORT];
	
	while(i < nL && j < nR)
	{
	  if (myCompare(array[i],array[j]) <= 0){
	    myCopy(&array[i],&temp[k]);
	    i += 1;
	    } else {
	    myCopy(&array[j],&temp[k]);
	    j +=1;
	    }
	  k +=1;
	}

	while(i < nL){
	  myCopy(&array[i],&temp[k]);
	  i +=1;
	  k +=1;
	}
	while(j < nR){
	  myCopy(&array[j],&temp[k]);
	  j +=1;
	  k +=1;
	}

	for(m = first, n = 0; m <= last; m++, n++){
	  mySwap(&array[m],&temp[n]);
	}
}


void mySort(int array[], unsigned int first, unsigned int last)
{
	int mid;
	
	if (first < last){
		mid = ((first + last) / 2);
		mySort(array, first, mid);
		mySort(array, (mid + 1), last);
		Merge(array, first, mid, last);
	}		
}
