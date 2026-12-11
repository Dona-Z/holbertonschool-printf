#include "main.h"
#include <stdarg.h>
#include <unistd.h>
/**
 * print_string - Prints a string.
 * @arg: Pointer to the argument list.
 *
 * Return: Number of characters printed.
 */
int print_string(va_list *arg)
{
	char *str;
	int j;

	str = va_arg(*arg, char *);
	if (!str)
	{
		str = "(null)";
	}
	for (j = 0; str[j] != '\0'; j++)
	;
	write(1, str, j);
	return (j);
}
/**
 * print_digit - Prints an integer.
 * @arg: Pointer to the argument list.
 *
 * Return: Number of characters printed.
 */
int print_digit(va_list *arg)
{
	int digit, c, a, j = 0;
	long tmp, sem;
	char num[11];

	digit = va_arg(*arg, int);
	tmp = digit;

	if (tmp < 0)
	{
		tmp = tmp * -1;
	}
	sem = tmp;
	c = 0;
	if (tmp == 0)
	{
		c++;
	}
	while (tmp > 0)
	{
		tmp /= 10;
		c++;
	}
	for (a = 0; a < c; a++)
	{
		num[a] = sem % 10 + '0';
		sem /= 10;
	}
	if (digit < 0)
	{
		write(1, "-", 1);
		j += 1;
	}
	for (a = c - 1; a >= 0; a--)
	{
		write(1, &num[a], 1);
		j += 1;
	}
	return (j);
}
/**
 * handle_format - Handles format specifiers.
 * @specifier: The format character.
 * @arg: Pointer to the argument list.
 *
 * Return: Number of characters printed.
 */
int handle_format(char specifier, va_list *arg)
{
	int m = 0;
	char character;

	switch (specifier)
	{
	case 's':
		m += print_string(arg);
		break;
	case 'c':
		character = va_arg(*arg, int);
		write(1, &character, 1);
		m++;
		break;
	case 'd':
	case 'i':
		m += print_digit(arg);
		break;
	case '%':
		write(1, "%", 1);
		m++;
		break;
	default:
		if (specifier != '\0')
		{
			write(1, "%", 1);
			write(1, &specifier, 1);
			m++;
			m++;
		}
		else
			return (-1);
		break;
	}
	return (m);
}
/**
 * _printf - produces output according to a format.
 * @format: is a character string.
 * Return: the number of characters printed
 */
int _printf(const char *format, ...)
{
	int i, m = 0;
	va_list arg;

	if (!format)
	{
		return (-1);
	}
	va_start(arg, format);
	i = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			m += handle_format(format[i], &arg);
			if (m < 0)
			{
				va_end(arg);
				return (-1);

			}
		}
		else
		{
			write(1, &format[i], 1);
			m++;
		}
		i++;
	}
	va_end(arg);
	return (m);
}
