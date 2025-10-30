#include <stdio.h>
int main (){
	//khai bao 2 bien a, b
	int a, b, i, j;
	printf ("enter a, b :");
	scanf ("%d %d ",&a, &b);
	printf ("Cac so nguyen to trong khoang %d den %d : ",a ,b); 
	for(i = a; i <= b; i++){
		if (i<= 1 ){
			continue; 
		} 
		int flag = 1; //0 : khong phai so nguyen to; 1: la so nguyen to 
		for (j = 2; j< 1; j++){
			if (i%j==0 ){
				flag =0;
				break; 
			} 
		} 
		if (flag ==1 ){
			printf ("%d",i);
		} 
	} 
	return 0; 
 
	//cho ng  dung nhap a, b
	//duyet qua a den b sd for 
	      // voi bien i = a va kien lap i<= b 
		         // moi lan lap kiem tra i co phai so nguyen to hay khong 
				 //tao bien flag =1; 
				  //sd dung vong lap for j =2 ; j<i ;j ++ 
				     //ktar neu i % j == 0 => cap nhat flag = 0 va break
				//ktra flag == 1 
				  // in ra i  
} 
