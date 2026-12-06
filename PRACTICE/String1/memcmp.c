#include <stdio.h>

int my_memcmp(int *arr1, int *arr2, size_t n)
{
	unsigned char* p = (unsigned char*) arr1;
	unsigned char* q = (unsigned char*) arr2;
	
	while(n > 0) {
		if(*p != *q) {
			return (*p > *q)? 1: -1;
		}
		n--;
		p++;
		q++;
	}
	return 0;
}

int main()
{
	int arr1[10] = {1, 2, 5, 4};
	int arr2[10] = {1, 2, 6, 4};

	int ret = my_memcmp(arr1, arr2, sizeof(arr1));

	printf("Ret = %d\n", ret);
	return 0;
}
