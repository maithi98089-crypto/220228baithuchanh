#include <stdio.h>
#define MAX 3
	float trungBinhCongSoLe(int a[][MAX], int m, int n);
	int main ()
	{
		int a[MAX][MAX]={{1,2,3}, {8,5,2}, {9,8,1}};
		int m=3, n=3;
		float tbc;
		tbc= trungBinhCongSoLe (a,m,n);
		printf ("Trung binh cong cac so le la :%2f", tbc);
		return 0;
		
	}
	float trungBinhCongSoLe (int a[][MAX], int m, int n) {
		int tong = 0;
		int dem = 0;
	int i = 0;
	while(i <= m - 1)
	{
	int j=0;
	while (j<= n - 1) 
	{
	
	
		if(a[i][j] % 2 != 0)
		{
			tong = tong + a[i][j];
			dem++;
		}
		j++;
	
	}
	i++;
}
	if (dem == 0)
	{
		return 0;
	}
	return (float)tong / dem;
}
