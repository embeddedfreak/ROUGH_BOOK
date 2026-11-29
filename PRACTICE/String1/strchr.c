#include <stdio.h>

char* my_strchr(char* str1, char ch)
{
	while(*str1 != '\0') {
		if(*str1 == ch) {
			return str1;
		}
		str1++;
	}

	return NULL;
}

int main()
{
	char str1[20] = "Hello World";

	char ch = 'o';

	char* res = my_strchr(str1, ch);

	if(res) {
		printf("Character %c is at index %d\n", ch, (int)(res-str1));
	} else {
		printf("Character %c is not found\n", ch);
	}

	return 0;
}

