#include <stdio.h>
//standard input output

int main()
{
	int n = 100;
	printf("hello\nworld %d %d %d\n",n,n,n);
	printf("%d\n", 100);
	printf("%c\n", 'X');
	printf("%f\n", 3.14);
	/*int n = 1;有多个相同函数名会报错*/
	/*int n =100是设一个值为100的函数n*/
	//%d是在hello字符串后面加上数字(十进制的形式打印整数），%c单个字符(需要单引号），%f小数
	// “”后面的内容替换在“”内%对应的位置，他们都是占位符
	//\n是newline的意思


	//ascii编码,32-127的数字
	int i = 0;
	for (i = 32;i <= 127;i++)
	{
		printf("%c ", i);
	}
	printf("\n%c\n", 'X');
	printf("%c\n", 88);
	return 0;//return0放在哪里就从哪里结束
}