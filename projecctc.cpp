#include<stdio.h>
#include<string.h>
#define MAX 100
#include <stdbool.h>
struct Product{
	char productId[10];
	char name[50];
	char unit[10];
	int qty;
	int status;

};
struct Transaction{
	char transId[20];
	char productId[10];
	char type[5];
	char date[15];
};
struct Product listproduct[MAX]={
	{"P001", "Sua Hop Vinamilk", "Hop", 120, 1},
    {"P002", "Mi Tom Hao Hao", "Hop", 350, 1},
    {"P003", "Gao Thom ST25", "Kg", 80, 1},
    
};
int size=3;
void remoNewLine(char str[]) {
    str[strcspn(str, "\n")] = '\0';
};


void insertBook() {
    if (size == MAX) {
        printf("Mang da day , ko the chen them !!!\n");
        return;
    }
     	 struct Product insertproduct;
        printf("------------Nhap thong tin san pham can them---------------\n");
       	
       do {
    printf("Nhap Id san pham: ");
    fgets(insertproduct.productId, sizeof(insertproduct.productId), stdin);
    remoNewLine(insertproduct.productId);

    if (strlen(insertproduct.productId) == 0) {
        printf("ProductId khong duoc de trong!\n");
        continue; 
    }
    int i;
   	for ( i = 0; i < size; i++) {
    if (strcmp(insertproduct.productId, listproduct[i].productId) == 0) {
        printf("Ma san pham bi trung, moi nhap lai!\n");
        break; 
    	}
		}


		if (i == size) 
   				 break; 
			
		} while (1);
       
	   
	    int condition;
        int c;
        do{
		printf("Nhap ten san pham : ");
        fgets(insertproduct.name, sizeof(insertproduct.name), stdin);
       	remoNewLine(insertproduct.name);
       		condition=1;// gia su la dung
		   if(strlen(insertproduct.name)==0){
       		printf("Khong duoc de trong ten san pham\n");
       		condition=0;
		   }
		 for(int i=0;insertproduct.name[i] != '\0'; i++)  {
		 	c=insertproduct.name[i];
		 	 if(!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == ' ')){
            condition = 0; 
            break;
		 }
	}
	if(!condition){
		printf("Ten san pham chi duoc chua chu cai va khoang trang, moi nhap lai!\n");
	}
	}while(!condition);

	int d;
	int condition1;
       do{
	   
	    printf("Nhap don vi san pham : ");
        fgets(insertproduct.unit,sizeof(insertproduct.unit),stdin);
      	remoNewLine(insertproduct.unit);
        condition1=1;//gia su o day dung
		if(strlen(insertproduct.unit)==0){
       		printf("Khong duoc de trong don vi san pham\n");
       		condition1=0;
       		break;
		   }
		   
		for(int i=0;insertproduct.unit[i]!='\0';i++){
			d=insertproduct.unit[i];
			if(!((d >= 'A' && d <= 'Z') || (d >= 'a' && d <= 'z') )){
            condition1 = 0; 
            break;
		}
	}
		if(!condition1){
			printf("Don vi san pham phai la chu cai,Moi nhap lai\n");
			fflush(stdin);
		}
	
	}while(!condition1);
	int e;
	int condition2;
	do{
	
        printf("Nhap so luong san pham ton kho : ");
        scanf("%d", &insertproduct.qty);
        	int condition2=1;
        if(insertproduct.qty<=0){
       		printf("So luong phai>=0\n");
       			 condition2=0;
       			break;
		   }
		if(scanf("%d", &insertproduct.qty)!=1){
			printf("Nhap sai so luong phai la so nguyen\n");
			condition2=0;
			
		}  
	}while(!condition2);
        fflush(stdin);
        printf("Moi ban nhap trang thai san pham (1 = con SD, 0 = het han):");
        scanf("%d",&insertproduct.status);
        
    
	listproduct[size]= insertproduct;
	size++;
	printf("Them moi hang hoa thanh cong\n");
}
    

int indexByproductId(char findId[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(listproduct[i].productId, findId)==0) {
            return i;
        }
    }
    return -1;
}

void editProduct() {
	
	char editid[50];
	int index;
   do{
    printf("Nhap ma san pham can cap nhat thong tin : ");
    fgets(editid,50,stdin);
    remoNewLine(editid);
     index = indexByproductId(editid);
    
	
	if (index < 0) {
        printf("San pham[%s] ko ton tai trong danh sach san pham !!!\n",editid);
        
		}
	}while(index<0);
	printf("---- Cap nhat thong tin san pham ----\n");

    fflush(stdin);
    printf("Nhap ten san pham moi : ");
    fgets(listproduct[index].name, sizeof(listproduct[index].name), stdin);
    remoNewLine(listproduct[index].name);
    	do{
		
    	if(strlen(listproduct[index].name)==0){
    		printf("cap nhat that bai moi ban nhap lai\n");
    		fgets(listproduct[index].name, sizeof(listproduct[index].name), stdin);
    		 remoNewLine(listproduct[index].name);
		}
		}while(strlen(listproduct[index].name) == 0);

    printf("Nhap don vi moi : ");
   
  	do{
  	fgets(listproduct[index].unit, sizeof(listproduct[index].unit), stdin);
    remoNewLine(listproduct[index].unit);
    if(strlen(listproduct[index].unit)==0){
    	printf("Ko co don vi san pham cap nhat that bai,Moi ban nhap lai\n");
    	 remoNewLine(listproduct[index].unit);
	}
	}while(strlen(listproduct[index].unit)==0);
    
   printf("Nhap so luong moi : ");
    do{
	 
    
    if (scanf("%d", &listproduct[index].qty) != 1) {
        printf("Nhap sai! Phai la so nguyen >=0\n");
        fflush(stdin);
        continue; 
    }

    if(listproduct[index].qty < 0){
        printf("So luong phai >=0, nhap lai!\n");
        fflush(stdin);
    }
	
	}while(listproduct[index].qty<0);
    printf("Nhap trang thai moi (1/0): ");
    scanf("%d", &listproduct[index].status);
    

    printf("Cap nhat hang hoa <%s> thanh cong!\n",editid);//viet not
}
int main(){
	int choice;
	while(1){
	printf("+-------------------------MENU-------------------------+\n");
    printf("|%-54s|\n","1. Them ma hang moi .");
    printf("|%-54s|\n","2. Cap nhat thong tin san pham  qua id.");
    printf("|%-54s|\n","3. Quan li trang thai san pham(khoa/xoa)");
    printf("|%-54s|\n","4. Tra cuu san pham theo id");
    printf("|%-54s|\n","5. Danh sach(phan trang).");
    printf("|%-54s|\n","6. Sap xep danh sach san pham");
    printf("|%-54s|\n","7. Giao dich xuat/nhap hang hoa");
    printf("|%-54s|\n","8. lich su xuat/nhap");
    printf("|%-54s|\n","9. Thoat chuong trinh");
    printf("+------------------------------------------------------+\n");
	printf("Moi ban nhap lua chon chuc nang:\n");
	scanf("%d",&choice);
	fflush(stdin);
	switch(choice){
		case 1:
		insertBook();
			break;
		case 2:
			editProduct();
			break;	
		case 3:
			break;
		case 4:
			break;
		case 5:
			break;
		case 6:
			break;	
		case 7:
			break;
		case 8:
			break;
		case 9:
			break;
		
		
	}
	}
	
	
	
	
	
return 0;	
}


