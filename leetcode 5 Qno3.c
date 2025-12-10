#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char *append(char *result, char *input)
{
	int length = strlen(result) + strlen(input) + 1;
	char *temp = realloc(result, length);
	if (temp == NULL)
	{
		printf("Memory allocation Failed!");
		free(result);
		exit(1); /*Stdlib function to stop
		 program while return will lead us to exit from this function
		 not to stop program
		 */
	}
	result = temp;
	strcat(result, input);
	return result;
}
int main()
{
	char *str1, *str2;
	char input[150];
	printf("Enter String 1: ");
	scanf(" %[^\n]", input);
	str1 = (char *)malloc(strlen(input));
	if (str1 == NULL)
	{
		printf("Memory allocation Failed!");
		return 1;
	}
	strcpy(str1, input);

	printf("Enter String 2: ");
	scanf(" %[^\n]", input);

	str2 = (char *)malloc(strlen(input));
	if (str2 == NULL)
	{
		printf("Memory allocation Failed!");
		free(str1);
		return 1;
	}
	strcpy(str2, input);

	char *result = (char *)malloc(strlen(str1) + strlen(str2) + 1);
	if (result == NULL)
	{
		printf("Memory allocation Failed!");
		free(str2);
		free(str1);
		return 1;
	}
	strcpy(result, str1);
	strcat(result, " ");
	strcat(result, str2);
	printf("Initial String: ");
	printf("%s\n", result);
	while (1)
	{
		printf("Enter Another String to Append or Q to Exit: ");
		scanf(" %[^\n]", input);
		if (strcmp(input, "q") == 0 || strcmp(input, "Q") == 0)
		{
			break;
		}
		strcat(result, " ");
		result = append(result, input);
		printf("Updated String: %s\n", result);
	}
	printf("Final String: %s\n", result);
	free(str1);
	free(str2);
	free(result);
}
