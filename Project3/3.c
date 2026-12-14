#include <stdio.h>
#include <string.h>//声明标准库文件才能使用strlen这个函数
int main() {
	int len = strlen("abc");//string length 计算\0之前的字符长度，不包括\0
	int len1 = strlen("c:\test\16\test.c");//result is 13,escape character calculated as a character
	printf("%d %d\n", len,len1);

	//c语言的语句可分为五类
			;	// (空语句)
	int a = 5;
	int b = 20;
	a = b + 5; // 表达式语句

	printf("hehe\n"); //函数调用语句(包括自定义函数和库函数）
	int ret = Add(2, 3); //函数调用语句
	
		int i = 0;
		int arr[10] = { 0 };
		for (i = 0;i < 10;i++) {
			arr[i] = 10 - i;
			printf("%d/n", arr[i]);//复合语句/代码块
		}
	
	//控制语句：控制程序执行流程，以实现程序各种结构方式（结构化的c语言支持三种：顺序结构，选择结构，循环结构）由特定语句定义符组成，有九种控制语句
	//1.条件判断语句/分支语句：if，switch
	//2.循环执行语句：do while，while，for
	//3.转向语句：break，goto，continue，return
		return 0;
}