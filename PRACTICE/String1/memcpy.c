#include <stdio.h>
#include <string.h>

char* my_memcpy(void* dest, const void* src, size_t size)
{
	char* d = (char*) dest;
	char* s =  (char*) src;

	while(size > 0) {
		*d++ = *s++;
		size--;
	}

	return dest;
}

int main()
{
	char str[10] = "Hello";
	char dest[10];

	int len = strlen(str);
	my_memcpy(dest, str, len+1);

	printf("%s\n", dest);
	return 0;
}
