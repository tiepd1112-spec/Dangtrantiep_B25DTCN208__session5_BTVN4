#include <stdio.h>
int main(){
	double thuNhap;
	printf("Nhap vao thu nhap hang thang cua ban (trieu dong)");
	scanf("%lf",&thuNhap);
	double thue;
	if(thuNhap<0){
		printf("Ban chua lam ra tien");
	}else{
		if(thuNhap<=5000000){
			thue = thuNhap*5/100;
		}else if(thuNhap<=10000000){
			thue=thuNhap *10/100;
		}else{
		thue=thuNhap*15/100;
}
printf("Ban co thu nhap %.01f,ban phai nop thue: %.01f",thuNhap,thue);
}
return 0;
}


