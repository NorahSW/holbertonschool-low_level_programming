#include <stdio.h>

/**
 * clear_line - Discards remaining characters until newline or EOF
 */
static void clear_line(void)
{
	int c;

	do {
		c = getchar();
	} while (c != '\n' && c != EOF);
}

/**
 * read_double - Reads a double value with invalid input recovery
 * @prompt: Prompt label to display
 * @out: Destination pointer for parsed value
 *
 * Return: 1 on success, 0 on EOF
 */
static int read_double(const char *prompt, double *out)
{
	int status;

	while (1)
	{
		printf("%s", prompt);
		status = scanf("%lf", out);
		if (status == EOF)
			return (0);
		if (status == 1)
			return (1);
		clear_line();
		printf("Invalid number\n");
	}
}

/**
 * main - Entry point for the simple calculator
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int choice;
	int status;
	double a;
	double b;

	printf("Simple Calculator\n");

	while (1)
	{
		printf("1) Add\n");
		printf("2) Subtract\n");
		printf("3) Multiply\n");
		printf("4) Divide\n");
		printf("0) Quit\n");
		printf("Choice: ");

		status = scanf("%d", &choice);
		if (status == EOF)
		{
			printf("Bye!\n");
			break;
		}
		if (status != 1)
		{
			clear_line();
			printf("Invalid choice\n");
			continue;
		}
		if (choice == 0)
		{
			printf("Bye!\n");
			break;
		}
		if (choice < 1 || choice > 4)
		{
			printf("Invalid choice\n");
			continue;
		}
		if (!read_double("A: ", &a) || !read_double("B: ", &b))
		{
			printf("Bye!\n");
			break;
		}
		if (choice == 1)
			printf("Result: %g\n", a + b);
		else if (choice == 2)
			printf("Result: %g\n", a - b);
		else if (choice == 3)
			printf("Result: %g\n", a * b);
		else if (b == 0.0)
			printf("Error: division by zero\n");
		else
			printf("Result: %g\n", a / b);
	}

	return (0);
}
