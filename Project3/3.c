#include <stdio.h>
#include <string.h>//声明标准库文件才能使用strlen这个函数
int main() {
	strlen("abc");//string length 计算\0之前的字符长度，不包括\0
	int len = strlen("abc");
	int len1 = strlen("c:\test\16\test.c");//result is 13,escape character calculated as a character
	printf("%d %d\n", len,len1);
	return 0;
}