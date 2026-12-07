
#include<stdio.h>
//int get_max(int x, int y)
//{
//	return (x > y ? x : y);
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf_s("%d %d", &a, &b);
//
//	int m = get_max(a, b);
//
//	printf("%d\n", m);
//	return 0;
//}

//写一个函数可以交换两个整型变量的内容
void Swap(int* px,int* py)
{
	int z = *px;
	*px = *py;
	*py = z;
}

int main()
{
	int a = 0;
	int b = 0;
	scanf_s("%d %d", &a, &b);

	printf("交换前:a=%d b=%d\n", a, b);
	Swap(&a, &b);
	printf("交换后:a=%d b=%d\n", a, b);

	return 0;
}