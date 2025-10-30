#include <stdio.h>
int main (){
	int n , sum = 0, original , tmp ;
	printf ("Nhap vao so n : ");
	scanf ("%d",&n);
	original = n;
	while (n>0){
		tmp = n% 10;
		sum = sum + (tmp*tmp*tmp);
		n = n/10;
	}
	if (original== sum){
		printf ("Day la so Amstrong");
	}
	else {
		printf ("Day khong phai la so Amstrong");
	}
	  return 0;
}


