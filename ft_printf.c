#include "libft.h"

static int ft_putchar(char c);
static int ft_putstr(char *str);
static int ft_putnbr(int nb);
static int ft_put_unsigned_int(unsigned int nb);
static int ft_put_percentage(void);
static int ft_puthex_lower(unsigned int nb);
static int ft_puthex_upper(unsigned int nb);
static int ft_puthex_pointer(unsigned long ptr);
static int ft_putptr(void *ptr);

int ft_printf(const char *format, ...)
{
	va_list args;
	int i;
	int count;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] != '%')
			count += ft_putchar(format[i]);
		else
		{
			i++;
			if (format[i] == 'c')
				count += ft_putchar(va_arg(args, int));
			else if (format[i] == 's')
				count += ft_putstr(va_arg(args, char *));
			else if (format[i] == 'd' || format[i] == 'i')
				count += ft_putnbr(va_arg(args, int));
			else if (format[i] == 'u')
				count += ft_put_unsigned_int(va_arg(args, unsigned int));
			else if (format[i] == '%')
				count += ft_put_percentage();
			else if (format[i] == 'x')
				count += ft_puthex_lower(va_arg(args, unsigned int));
			else if (format[i] == 'X')
				count += ft_puthex_upper(va_arg(args, unsigned int));
			else if (format[i] == 'p')
				count += ft_putptr(va_arg(args, void *));
			else
				break;
		}
		i++;
	}
	va_end(args);
	return (count);
}

/*int main(void)
{
	ft_printf("Hello World\n");
	ft_printf("%c\n", 'A');
	ft_printf("%s\n", NULL);
	ft_printf("%d\n", -2147483648);
	ft_printf("%u\n", 2147483647);
	ft_printf("%x\n", 0);
	ft_printf("%p\n", NULL);
	ft_printf("%%\n");
	//	ft_printf("Hello%\n");
	ft_printf("%d %s %x\n", 42, "hello", 255);
	return (0);
}*/

static int ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

static int ft_putstr(char *str)
{
	int n;

	n = 0;
	if (!str)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (str[n] != '\0')
	{
		ft_putchar(str[n]);
		n++;
	}
	return (n);
}

static int ft_putnbr(int nb)
{
	char c;
	int count;

	count = 0;
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		count = 11;
	}
	else if (nb < 0)
	{
		count += write(1, "-", 1);
		nb = -nb;
		count += ft_putnbr(nb);
	}
	else if (nb <= 9)
	{
		c = nb + '0';
		count += write(1, &c, 1);
	}
	else
	{
		count += ft_putnbr(nb / 10);
		c = nb % 10 + '0';
		count += write(1, &c, 1);
	}
	return (count);
}

static int ft_put_unsigned_int(unsigned int nb)
{
	char c;
	int count;

	count = 0;
	if (nb <= 9)
	{
		c = nb + '0';
		count += write(1, &c, 1);
	}
	else
	{
		count += ft_put_unsigned_int(nb / 10);
		c = nb % 10 + '0';
		count += write(1, &c, 1);
	}
	return (count);
}

static int ft_put_percentage(void)
{
	write(1, "%", 1);
	return (1);
}

static int ft_puthex_lower(unsigned int nb)
{
	int count;

	count = 0;
	char hex[] = "0123456789abcdef";
	if (nb < 16)
	{
		count += write(1, &hex[nb], 1);
	}
	else
	{
		count += ft_puthex_lower(nb / 16);
		count += write(1, &hex[nb % 16], 1);
	}
	return (count);
}

static int ft_puthex_upper(unsigned int nb)
{
	int count;

	count = 0;
	char hex[] = "0123456789ABCDEF";
	if (nb < 16)
	{
		count += write(1, &hex[nb], 1);
	}
	else
	{
		count += ft_puthex_upper(nb / 16);
		count += write(1, &hex[nb % 16], 1);
	}
	return (count);
}

static int ft_puthex_pointer(unsigned long ptr)
{
	char hex[] = "0123456789abcdef";
	int count;

	count = 0;
	if (ptr < 16)
	{
		count += write(1, &hex[ptr], 1);
	}
	else
	{
		count += ft_puthex_pointer(ptr / 16);
		count += write(1, &hex[ptr % 16], 1);
	}
	return (count);
}

static int ft_putptr(void *ptr)
{
	unsigned long address;
	int count;

	count = 0;
	address = (unsigned long)ptr;
	count += write(1, "0x", 2);
	count += ft_puthex_pointer(address);
	return (count);
}
