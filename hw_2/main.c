#include <stdio.h>

int calcTriangleArea(int a, int b);
int calcRectangleArea(int a, int b);
int main(void)
{
	int a, b;

	printf("insert A, B: ");
	scanf("%d %d", &a, &b);

	int triArea = calcTriangleArea(a, b);
	int recArea = calcRectangleArea(a, b);
	printf("triangle area = %d\n", triArea);
	printf("rectangle area = %d\n", recArea);

}


