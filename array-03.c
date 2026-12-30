#include <stdio.h>
void nhap (int a[], int n );
void xuat (int a[], int n);
int tongMang(int a[], int n);
int main () {



	int a[10] ;
	nhap (a,10);
	xuat (a,10);
	printf ("\n Tong mang la: %d", tongMang(a , 10));
	return 0;
}
	void nhap (int a[], int n) {
		int i=0;
		while (i<n)
		{
		printf ("\nNhap gia tri tai vi tri %d: ", i );
		scanf ("%d", &a[i]);
		i++;
	
	}
}
void xuat (int a[] ,int n ) {
	int i=0;
	i=0;

printf ("\n Mang vua nhap la :");
while (i<n)
{
printf ("%5d", a[i]);
i=i+1;
}
}
int tongMang (int a[],int n) {
int tong, i;
tong = 0;
i=0;
while (i<n) {
	tong = tong + a[i];
	i=i+1;
}
return tong;
}


	
	

