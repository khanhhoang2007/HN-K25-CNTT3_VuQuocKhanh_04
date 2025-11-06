#include <stdio.h>
#include <math.h>

int main(){
	int arr[100];
	int n;
	int choice;
	int sum = 0;
	do{
		printf("\n+==================MENU==================+\n");
		printf("|1.NHAP SO LUONG PHAN TU VA GIA TRI PHAN\n|TU CHO MANG.\n");
		printf("|2.IN GIA TRI CAC PHAN TU TRONG MANG.\n");
		printf("|3.IN CAC SO LON GIA TRI TRUNG BINH.\n");
		printf("|4.IN RA CAC GIA TRI NHO \n|NHAT CUA PHAN TU TRONG MANG.\n");
		printf("|5.THEM MOI MOT PHAN TU VAO DAU MANG.\n");
		printf("|6.XOA PHAN TU TAI MOT VI TRI CU THE.\n");
		printf("|7.SAP XEP MANG THEO THU TU TANG DAN.\n");
		printf("|8.KIEM TRA SU TON TAI CUA PHAN TU.\n");
		printf("|9.IN RA CAC PHAN TU XUAT HIEN 2 LAN.\n");
		printf("|10.IN SO LAN XUAT HIEN 1 PHAN TU.\n");
		printf("|0.THOAT CHUONG TRINH!.\n");
		printf("+========================================+\n");
		printf("\n");
		printf("LUA CHON CUA BAN: ");
		
		scanf("%d",&choice);
		if(choice>10){
			printf("KHONG TON TAI CHUC NANG!\n");
			printf("CHON DUNG CHUC NANG TRONG MENU!\n");
		}
		switch(choice){
			case 1:{
				printf("Nhap so luong phan tu: ");
				scanf("%d",&n);
				for(int i =0;i<n;i++){
					printf("Nhap gia tri tung phan cho mang arr[%d]: ",n);
					scanf("%d",&arr[i]);
				}
				break;
			}
			case 2:{
				printf("Gia tri cua mang la: \n");
				for(int i=0;i<n;i++){
					printf("%d   ",arr[i]);
				}
				break;
			}
			case 3:{
				printf("Cac so lon hon gia tri trung binh la: \n");
				for(int i=0;i<n;i++){
					sum = (arr[0]+arr[n])/n;
					printf("%d",arr[i]>sum);
							
			}
				break;
			}
			case 4:{
				break;
			}
			case 5:{
				break;
			}
			case 6:{
				break;
			}
			case 7:{
				break;
			}
			case 8:{
				break;
			}
			case 9:{
				printf("Cac phan tu xuat hien 2 lan: \n");
				break;
			}
			case 10:{
				break;
			}
			case 0:{
				printf("THOAT CHUONG TRINH!\n");
			}
			default:
				printf("HET\n");
				return 0;	
			}		

	}while(choice<10);
		
	return 0;
	
}
