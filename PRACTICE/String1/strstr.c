#include <stdio.h>

char* my_strstr(const char* haystack, const char* needle)
{
	if(haystack == NULL && needle == NULL) {
		return NULL;
	}

	if(*needle == '\0') {
		return (char*)haystack;
	}

	while(*haystack != '\0') {
		const char *hs = haystack;
		const char *n = needle;
		while(*n != '\0' && *hs == *n) {
				hs++;
				n++;
		}

		if(*n == '\0') {
			return (char*)haystack;
		}
		haystack++;
	}

	return NULL;
}

int main()
{
	char m_str[20] = "Hello World";
	char s_str[20] = "World";

	char* res = my_strstr(m_str, s_str);

	printf("%s\n", res);
	return 0;
}
