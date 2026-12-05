#include <stdio.h>
#include <string.h>

int main()
{
	char str[] = "Hello,Hi,How,are,you?";
	
	char* token = strtok(str,",");

	while(token!=NULL) {
		printf("%s\n",token);
		token = strtok(NULL,",");
	}

	return 0;
}

