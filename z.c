/* switch case calculator using functions */
#include <stdio.h>

int add(int first, int second)
{
	return first + second;
}

int sub(int first, int second)
{
	return first - second;
}

int mul(int first, int second)
{
	return first * second;
}

int divi(int first, int second)
{
	return first / second;
}

int mod(int first, int second)
{
	return first % second;
}

int main(void)
{
	int first, second, choice;

	printf("Enter two integers: ");
	scanf("%d %d", &first, &second);

	printf("\n1. Add\n");
	printf("2. Subtract\n");
	printf("3. Multiply\n");
	printf("4. Divide\n");
	printf("5. Modulus\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);

	switch (choice)
	{
		case 1:
			printf("Result = %d\n", add(first, second));
			break;
		case 2:
			printf("Result = %d\n", sub(first, second));
			break;
		case 3:
			printf("Result = %d\n", mul(first, second));
			break;
		case 4:
			if (second == 0)
				printf("Division by zero is not allowed.\n");
			else
				printf("Result = %d\n", divi(first, second));
			break;
		case 5:
			if (second == 0)
				printf("Modulus by zero is not allowed.\n");
			else
				printf("Result = %d\n", mod(first, second));
			break;
		default:
			printf("Invalid choice.\n");
	}

	return 0;
}

/* switch case calculator using functions */
#include <stdio.h>

int add(int first, int second)
{
	return first + second;
}

int sub(int first, int second)
{
	return first - second;
}

int mul(int first, int second)
{
	return first * second;
}

int divi(int first, int second)
{
	return first / second;
}

int mod(int first, int second)
{
	return first % second;
}

int main(void)
{
	int first, second, choice;

	printf("Enter two integers: ");
	scanf("%d %d", &first, &second);

	printf("\n1. Add\n");
	printf("2. Subtract\n");
	printf("3. Multiply\n");
	printf("4. Divide\n");
	printf("5. Modulus\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);

	switch (choice)
	{
		case 1:
			printf("Result = %d\n", add(first, second));
			break;
		case 2:
			printf("Result = %d\n", sub(first, second));
			break;
		case 3:
			printf("Result = %d\n", mul(first, second));
			break;
		case 4:
			if (second == 0)
				printf("Division by zero is not allowed.\n");
			else
				printf("Result = %d\n", divi(first, second));
			break;
		case 5:
			if (second == 0)
				printf("Modulus by zero is not allowed.\n");
			else
				printf("Result = %d\n", mod(first, second));
			break;
		default:
			printf("Invalid choice.\n");
	}

	return 0;
}
/* switch case calculator using functions */
#include <stdio.h>

int add(int first, int second)
{
	return first + second;
}

int sub(int first, int second)
{
	return first - second;
}

int mul(int first, int second)
{
	return first * second;
}

int divi(int first, int second)
{
	return first / second;
}

int mod(int first, int second)
{
	return first % second;
}

int main(void)
{
	int first, second, choice;

	printf("Enter two integers: ");
	scanf("%d %d", &first, &second);

	printf("\n1. Add\n");
	printf("2. Subtract\n");
	printf("3. Multiply\n");
	printf("4. Divide\n");
	printf("5. Modulus\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);

	switch (choice)
	{
		case 1:
			printf("Result = %d\n", add(first, second));
			break;
		case 2:
			printf("Result = %d\n", sub(first, second));
			break;
		case 3:
			printf("Result = %d\n", mul(first, second));
			break;
		case 4:
			if (second == 0)
				printf("Division by zero is not allowed.\n");
			else
				printf("Result = %d\n", divi(first, second));
			break;
		case 5:
			if (second == 0)
				printf("Modulus by zero is not allowed.\n");
			else
				printf("Result = %d\n", mod(first, second));
			break;
		default:
			printf("Invalid choice.\n");
	}

	return 0;
}
