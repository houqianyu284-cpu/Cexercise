#include <stdio.h>
#include <stdbool.h>
#include <limits.h>/* 整型取值范围 */
#include <float.h> 
int main(void) {//(void)告诉编译器此函数无参，传参报错
	//()内无内容是参数个数未知，编译器不检查，（int argc,char argv*[])接收命令行参数，argument count，argument vector参数数组/列表
	printf("hehe\n" );/*这个就是注释(不支持嵌套）*/
	//哦哦哦，这里也是注释（两种不同写法）
	//编译时注释被替换成空格
	
	char letter = "n"; //字符型，只能存一个字符
	//	[signed]char 
	// sigend 表示一个值带有正负号，unsigned只能表示零和正整数
	//	unsigned char
	/*短整型*/
	//short[int] = 41;  []里的内容都可省略
	//	[signed] short [int]//有符号的
	//	unsigned short[int]//无符号的一定都写unsigned
	int num = 10;/*整型*/
	/*长整型*/
	//[long]int
	//	[signed]long[int]
	//	unsigned long[int]
	/*超长整型 c99中引入*/
	//long long[int]
	//	[signed] long long[int]
	//	unsigned long long[int]
	/*浮点型*/
	float num1 = 1.12345651;//单精度浮点型
	double num2 = 4.364937486788453;//双精度浮点型（数字范围更广更大）
	long double num3 = 12.325432657634244;//比双精度更长了
	/*布尔类型（c99引入)*/
	//c99之前并没单独为布尔值设置类型，而是用整数0表示假，非零值表示真
	_Bool flag = true;
	//_Bool/bool只能赋值true，false，0，任何非零值（都会变成1）
	if (flag)
		printf("i like c\n");
	/*字符类型*/
	//存储的是ASCII值，ASCII值是整数，字符类型属于整形
	signed char c;
	unsigned char c;//与int不同，int等同于signed int
	/*sizeof（类型） 计算类型的长度，需要用%zu来打印*/
	printf("%zu\n", sizeof(char));
	printf("%zu\n", sizeof(int));//输出结果为4字节
	//sizeof 表达式
	int num4 = 123;
	printf("%zu\n", sizeof num);
	
	//1字节char/bool ==8 bit位，2字节short，4字节int/8long（c规定sizeof（long）>=sizeof(int))/float，8字节longlong/double，8/16字节long double
	//总能表示的值=2^n(bit位) eg：char值=2^8=256  unsigned range从0开始 0—255 signed 2^7 = -128-127 最大值127
	
	//limits.h放的是整型类型的取值范围，float.h浮点形类型取值范围
	printf("%d\n", INT_MAX);  
	printf("%d\n", INT_MIN);
	return 0;
}