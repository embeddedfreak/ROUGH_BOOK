#include <stdio.h>

char* my_strrchr(char* str1, char ch)
{
	char* tar = NULL;

	while(*str1 != '\0') {
		if(*str1 == ch) {
			tar = str1;
		}
		str1++;
	}

	return tar;
}

int main()
{
	char str1[20] = "Hello World";

	char ch = 'o';

	char* res = my_strrchr(str1, ch);

	if(res) {
		printf("Last occurence is at %d\n",(int) (res - str1));
	} else {
		printf("No char found in this string\n");
	}
	return 0;
}
