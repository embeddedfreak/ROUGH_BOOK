#include <stdio.h>

int is_delimiter(char ch, const char* del) 
{
	while(*del != '\0') {
		if(ch == *del) {
			return 1;
		}
		del++;
	}
	return 0;	
}

char* my_strtok(char *str, const char* del)
{
	static char* ptr = NULL;

	if(str != NULL) {
		ptr = str;
	}

	if(ptr == NULL) {
		return NULL;
	}


	while(*ptr && is_delimiter(*ptr, del)) {
		ptr++;
	}

	if(*ptr == '\0') {
		return NULL;
	}

	char* start = ptr;

	while(*ptr && !is_delimiter(*ptr, del)) {
		ptr++;
	}

	if(*ptr!='\0') {
		*ptr = '\0';
		ptr++;
	}

	return start;
}

int main()
{
	char str[30] = "Hi my name is Gladson";

	char* token = my_strtok(str, " ");

	while(token != NULL) {
		printf("%s\n", token);
		token = my_strtok(NULL, " ");
	}

	return 0;
}
