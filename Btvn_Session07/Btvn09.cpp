#include<stdio.h> 
int main (){
	int   n; 
	printf ("Nhap vao so nguyen duong n : ");
	scanf ("%d",&n);
	if (n<= 0){
		printf ("Vui long nhap so nguyen duong !"); 
	} 
	else {
		for( int a= 0; a*a*a <= n ; a++){
			for (int b =0; b*b*b <= n; b++){
				if (a*a*a + b*b*b == n ){
					printf ("%d %d\n",a ,b ); 
				} 
			} 
		}
	} 
	return 0; 
} 
