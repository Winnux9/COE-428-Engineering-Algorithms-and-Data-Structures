void mySort(int d[], unsigned int n)
{
int temp;
int i, j;
for(i = 0; i < n; i++) {
for(j= i+1; j < n; j++) {
 	if (d[i] > d[j]) {
		temp = d[i];
		d[i] = d[j];
		d[j] = temp;
 		}
	}
	}
}
