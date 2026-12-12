#include <stdio.h>
int main()
{
	char arr1[] = "abc";//Array:Store a set of data of the same type.
	char arr2[] = { 'a','b','c' };
	printf("%s\n", arr1);
	printf("%s\n", arr2);//\是转义字符	
	printf("%s\n", "c:\\test\\11111\\data.txt");//\\表示一个反斜杠，防止被解释为转义序列符，如文件位置
	printf("\a");//这里\a会让系统发出警报/闪烁，或同时发生
	printf("abcdef\b\bqt");//正常执行看不到光标，需按F10调试/手动打开监视，几个\b就退几个字符
	//👆所以这里的结果是abcdqt，没有\b光标就在t向后一个字符的位置
	printf("abc\ndef");//\n newline因为abc和上一行输出的字符串之间无\n，结果就是连到一起的
	printf("abcdef\rxxx\n");//return result is xxxdef,回车键，光标移到开头并在开头打印r后字符
	printf("a\tbc\tdef\tghiq\tyyyyy\t\tw\n");//\t制表符table键，两个就是两个8，光标移动到下一个垂直制表位(4/8的倍数），用于对齐，可在不同编辑器设置长度
	//\ddd and \xdd are 1到3个 octal(八进制) numbers and x+1到2个 hexadecimal十六进制 numbers
	//\0 is null character
	printf("%d\n", 71);
	printf("%d\n", 071);//有0，三位数是八进制
	return 0;
}