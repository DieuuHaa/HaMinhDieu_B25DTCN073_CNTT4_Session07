#include <stdio.h>
int main(){
	int n, reverseN;
	int charN; 
	printf ("Nhap vao so nguyen n : ");
	scanf ("%d",&n);
	while (n %10 != 0){
	charN = n %10;
	n /= 10;
	reverseN = reverseN * 10 + charN ;
    }
    printf ("So dao nguoc la %d",reverseN);
	return 0; 
	 
} 
