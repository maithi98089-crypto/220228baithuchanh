#include <stdio.h>
#define MAX 3
int laSoNguyenTo(int so);
int tonTaiSoNguyenTo (int a[][MAX], int m, int n);
int main()
{
	int a[MAX][MAX] = {{1,2,3},{8,5,2},{9,8,1}};
	int m = 3, n = 3;
	int x = 2;
	int kq;
	
	kq = tonTaiSoNguyenTo(a,m,n);
	printf("%d", kq);
	
	return 0;
}
int laSoNguyenTo(int so){
	if (so <2){
		return 0;
	}
	int i=2;
	while(i<= so-1)
	{
		if (so % i ==0) {
	return 0;
		}
		i++;
	}
	return 1;
}
		
int tonTaiSoNguyenTo( int a [][MAX], int m, int n  ){
	int i=0 ; 
	while ( i <=m-1) {
	int j=0;
	while (j<=n-1) {
		
	if (laSoNguyenTo (a[i][j])==1) {
		return 1;
	}
	j++;
}
i++;
}
return 0;
}
	
