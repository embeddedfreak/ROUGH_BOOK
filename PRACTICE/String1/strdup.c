#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* my_strdup(const char* str1)
{
	int len = strlen(str1) + 1;

	char* dup = malloc(len);

	if(!dup) {
		printf("Malloc mem not allocated\n");
		return dup;
	} 
	memcpy(dup, str1, len);

	return dup;
}
int main()
{
	char str1[20] = "hello";

	char* res = my_strdup(str1);

	if(res) {
		printf("String dup is %s\n", res);
	}
	return 0;
}
