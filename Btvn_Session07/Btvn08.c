#include <stdio.h> 
int main (){
	//khai bao 3 bien n , x , count 
	int n, x, count =0; 
	// cho nhap gtri n va x
	printf ("Nhap vao so n: ");
	scanf ("%d",&n);
	printf ("Nhap vao chu so x (0-9): ");
	scanf ("%d",&x);
	if (x< 0 || x>9){
		printf ("Vui long nhap x trong khoang (0-9)\n"); 
	
	//sdung vong lap while de phan tach tung chu so 
	 //kiem tra so sanh chu so vua tim duoc voi x
		     // chu so tim dc == x thi count ++
}
	while (n > 0){
		int tmp = n%10;
		if (x==tmp){
			count++ ;
		} 
		n/=10; 
	} 
	    
	//in ra ket qua 
	printf ("Chu so %d xuat hien %d lan trong n la ",x,count);
	return 0; 
} 
