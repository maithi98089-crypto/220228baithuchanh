#include <stdio.h>
int main()
{
	int a[10]; //Khai bao bien mang
	
	//Nhap mang
	int i = 0;
	while(i<=9)
	{
		printf("\nNhap gia tri tai vi tri %d: ", i);
		scanf("%d", &a[i]);
		i++;
	}
	
	//Xuat mang
	i = 0;
	
	return 0;
}
