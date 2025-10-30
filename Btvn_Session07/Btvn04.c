#include <stdio.h>
int main (){
	int m,n ;
	int i, j;
	int rectangle;
	printf ("Nhap vao chieu dai hinh chu nhat : ");
	scanf ("%d",&m);
	printf ("Nhap vao chieu rong hinh chu nhat : ");
	scanf ("%d",&n);
	 if (m>n){
    	for ( i = 0 ; i<m ; i++){
	    	for ( j=0; j<n; j++){
			printf("*");
		}
		printf ("\n");
	}
	}
	else {
		printf ("Vui long nhap lai chieu dai va chieu rong cua hinh chu nhat");
	}

	 return 0;
} 
