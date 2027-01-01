#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

/* Using two dimensional array */
int main(void)
{
	int number_list[2][3][4] = { {
					     { 10, 20, 30, 40 },
					     { 50, 60, 70, 80 },
					     { 90, 100, 110, 120 },
				     },
				     {
					     { 1000, 1100, 1200, 1300 },
					     { 1400, 1500, 1600, 1700 },
					     { 1800, 1900, 2000, 2100 },
				     } };

	for (size_t group = 0; group < 2; ++group) {
		for (size_t row = 0; row < 3; ++row) {
			for (size_t col = 0; col < 4; ++col) {
				printf("%d ", number_list[group][row][col]);
			}
			printf("\n");
		}
		printf("\n");
	}

	puts("\n The End ...\n");
	return EXIT_SUCCESS;
}
