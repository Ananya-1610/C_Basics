#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int compare(const void *a, const void *b)
{
	return (*(char *)a - *(char *)b);
}

void sortString(char *str)
{
	int n = strlen(str);
	qsort(str, n, sizeof(char), compare);
	printf("%s", str);
}

int main()
{
	char s[50];
	printf("Enter the word:");
	scanf("%s",s);
	sortString(s);
	return 0;
}

