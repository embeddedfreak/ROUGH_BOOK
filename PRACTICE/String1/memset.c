#include <stdio.h>

char* my_memset(const void* buffer, int val, size_t size)
{
	char* byte = (char*) buffer;

	while(size > 0) {
		*byte++ = val;	
		size--;
	}

	return (char*) buffer;
}

int main()
{
	char buffer[10];

	my_memset(buffer, 0, sizeof(buffer));

	for(int i = 0; i < sizeof(buffer); i++) {
		printf("%d ", buffer[i]);
	}
	return 0;
}
