#include <stdio.h>
int main (){
	int n, original, palindrome, reversed = 0;
	int charN;
	printf ("Nhap vao so nguyen duong n: ");
	scanf ("%d",&n);
	if (n<= 0 ){
		printf ("Vui long nhap so ngueyn duong!!");
	}  original =n;
	while (n!=0){
		charN = n%10;
		n /= 10;
		reversed = reversed * 10 + charN ;
	}
	if ( original == reversed) {
		printf ("Day la so doi xung",n);
	}
	else {
		printf ("Day khong phai so doi xung",n);
	}
	return 0;
}
