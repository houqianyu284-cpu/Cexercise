#include <stdio.h>
#include <stdbool.h>
int main(void) {//(void)告诉编译器此函数无参，传参报错
	//()内无内容是参数个数未知，编译器不检查，（int argc,char argv*[])接收命令行参数，argument count，argument vector参数数组/列表
	printf("hehe\n" );/*这个就是注释(不支持嵌套，*/
	//哦哦哦，这里也是注释（两种不同写法）
	//编译时注释被替换成空格
	char letter = "n"; //字符型，只能存一个字符
	//短整型
	//short[int] = 41;下面的[]都可省略
	//	[signed] short [int]//有符号的
	//	unsigned short[int]//无符号的
	int num = 10;//整型
	//	[signed]char
	//	unsigned char
	//长整型
	//[long]int
	//	[signed]long[int]
	//	unsigned long[int]
	//超长整型 c99中引入
	//long long[int]
	//	[signed] long long[int]
	//	unsigned long long[int]
	//浮点型
	float num1 = 1.12345651;//单精度浮点型
	double num2 = 4.364937486788453;//双精度浮点型（表示数字范围更广更大）
	long double num3 = 12.325432657634244;
	//布尔类型（c99引入)
	//c99之前并没单独为布尔值设置类型，而是用整数0表示假，非零值表示真
	_Bool flag = true;//_Bool/bool只能赋值true，false，0，任何非零值（都会变成1）
	if (flag)
		printf("i like c\n");
	return 0;
}