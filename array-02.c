#include <stdio.h>
void nhap (int a[], int *n );
void xuat (int a[], int n);
int main () {


	int a[100] ;
	int n;
	printf ("nhap so phan tu n = ");
	scanf ("%d", &n);
	
	
	nhap (a, &n);
	xuat (a,n);
	return 0;
}
	void nhap (int a[], int *n) {
		int i;
		for (int i = 0; i < *n; i++) {
		printf ("a[%d] = ", i );
		scanf ("%d", &a[i]);
	}
}
void xuat (int a[] ,int n ) {
	int i;

printf ("\ncac phan tu trong mang :");
for ( i=0; i<n; i++) {

printf ("%d", a[i]);
	
	}

}
