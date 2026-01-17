#include <stdio.h>
int main()
{
	printf("赋值a b\n");
	int a;
	int b; 
	scanf_s("%d", &a);
	scanf_s("%d", &b);
printf("选择模式\n加 减 乘 除\n1 2 3 4\n");
	int mode;
	scanf_s("%d", &mode);
	switch (mode) {
	case 1:printf("%d",a+b); break;
	case 2:printf("%d",a-b); break;
	case 3:printf("%d",a*b); break;
	case 4:if (b == 0) {
		printf("除数不能为0");
	}
		  else {
		printf("商%d", a / b);
		printf("余%d", a% b);  break; }
	}
    return 0;
}
