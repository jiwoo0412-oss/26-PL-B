#include <stdio.h>

int main()
{
	int A[3][4];

	printf("%p,%p", &A[0][0], &A[0][1]);
}