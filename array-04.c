#include <stdio.h>
#define MAX 3
//Kiem tra mang co ton tai gia tri x cho truoc hay khong
int tonTaiX(int a[][MAX], int m, int n, int x);
//Kiem tra mang co toan so am hay khong
int main()
{
	int a[MAX][MAX] = {{1,2,3},{8,5,2},{9,8,1}};
	int m = 3, n = 3;
	int x = 2;
	int kq;
	
	kq = tonTaiX(a,m,n,x);
	printf("%d", kq);
	
	return 0;
}
int tonTaiX(int a[][MAX], int m, int n, int x){
	int i = 0;
	while(i<=m-1)//Duyet dong
	{
		int j = 0;
		while(j<=n-1)//Duyet cot
		{
			if(a[i][j]==x)//Ton tai x
			{
				return 1;
			}
			j++;
		}
		i++;
	}
	//Da duyet het mang
	return 0;//Khong ton tai x trong mang
}
int tontaiX( int a [][MAX], int m, int n , int x ){
	int i=0 ; 
	while ( i <=m-1) {
	int j=0;
	while (j<=n-1) {
		
	if (a[i][j]==x) {
		return 1;
	}
	j++;
}
i++;
}
return 0;
}
	int toanSoAm (int a[][MAX], int m , int n) {
		int i=0;
		while (i<=m-1) {
			int j=0;
			while (j<=n-1){
				if (a[i][j]>=0) {
					return 0;
				
				}
				j++;
			}
		i++;
	}
	return 1;
}
