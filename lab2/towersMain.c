#include <stdio.h>
#include <stdlib.h>
#include "towers.h"

int main(int argc, char **argv)
{
    int n = 3;
    int from = 1;
    int dest = 2;
    
    if (argc > 3) {
        n = atoi(argv[1]);
        from = atoi(argv[2]);
        dest = atoi(argv[3]);

        if ( ((atoi(argv[2]) > 3 ) || (atoi(argv[2]) < 1 )) || ((atoi(argv[3]) > 3 ) || (atoi(argv[3]) < 1 )) || (atoi(argv[2]) == atoi(argv[3])) ){
        fprintf(stderr, "Tower IDs are the same or must be '1', '2', or '3'.\n");
        exit(1);
        }
	
    } else if (argc > 1) {
        n = atoi(argv[1]);
	}
    
    towers(n, from, dest);
    exit(0);
}
