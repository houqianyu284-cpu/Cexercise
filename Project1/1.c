#include <stdio.h>
//standard input output<stdio.h>是c的标准库

int main()
{
	int n = 100;
	printf("hello\nworld Fuck You Bitch %d %d %d\n", n, n, n);
	printf("%s\n", "Fuck You Bitch");
	printf("%d\n", 100);
	printf("%c\n", 'X');
	printf("%f\n", 3.14);
	/*int n = 1;同一作用域里重复定义同名变量（redefinition）会报错*/
	/*int n =100是设一个值为100的函数n*/
	//%d是在hello字符串后面加上数字(十进制的形式打印整数），%c打印单个字符(单引号，双引号是字符串），%f打印单个小数，%s打印字符串       
	// ，后面的内容替换在“”内%对应的位置，他们都是占位符
	//\n是Newline的意思


	//ASCII编码,32-127的数字
	int i = 0;
	for (i = 32;i <= 127;i++)
	{
		printf("%c ", i);
	}
	printf("\n%c\n", 'X');
	printf("%c\n", 88);//这里的绿色无‘的数字是ASCII编码的字符位置
	return 0;//return0函数立刻结束并返回值，且不会执行后面的代码
}