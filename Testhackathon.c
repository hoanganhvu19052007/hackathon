#include <stdio.h>
#include <stdlib.h>

int main(){
	int numbers[100];
	int sum, total;
	int n,i,j, indexMax, left, right, mid;
	int choice, sortChoice, isSorted = 0, isSearched, isSwap;
	int temp, valueInsert, searchValue;
	int indexDelete;
	int indexInsert;
	while(1){
	printf("\n*************MENU**************\n");
	printf("1. Nhap gia tri n phan tu\n");
	printf("2. In gia tri cac phan tu cua mang\n");
	printf("3. Tinh va in tong, trung binh cong cua cac phan tu cua mang\n");
	printf("4. In ra gia tri nho nhat va lon nhat cua mang\n");
	printf("5. Sap xep mang: \n");
	printf("\t1. Sap xep mang tang dan theo thuat toan Bububble Sort\n");
	printf("\t2. Sap xep mang giam dan theo thuat toan Selection Sort\n");
	printf("\t3. Sap xep mang tang dan theo thuat toan Insertion Sort\n");
	printf("6. Tim kiem phan tu theo gia tri nhap vao tu ban phim\n");
	printf("7. Xoa phan tu theo chi so phan tu nhap tu ban phim\n");
	printf("8. Chen 1 phan tu vao mang voi chi so va gia tri nhap tu ban phim\n");
	printf("9. Xoa cac phan tu co gia tri bang gia tri nhap tu ban phim\n");
	printf("10. Thoat\n");
	printf("Moi ban chon chuc nang tu 1 - 10: ");
	scanf("%d", &choice);
	int currentIndex = choice;
	switch(choice){
		case 1:
			printf("Nhap vao gia tri cua phan tu:");
			scanf("%d", &n);
			for(i = 0 ; i < n ; i++){
				printf("Nhap numbers[%d] = ", i);
				scanf("%d", &numbers[i]);
			}
			break;
		case 2:
			currentIndex = n;
			printf("Cac gia tri phan tu trong mang la:\n");
			for(i=0; i<currentIndex; i++){
				printf("%d\t",numbers[i]);
			}
			break;
		case 3:
			for(i = 0 ; i < n ; i++){
			sum += numbers[i];
		}
			total = sum / n;
			printf("\nTrung binh cong cua cac phan tu trong mang la: %d\n", total);
			break;
		case 4: {
			if (n == 0) { printf("Mang rong!\n"); break; }
			int min = numbers[0], max = numbers[0];
			for (i = 1; i < n; i++) {
				if (min > numbers[i]) min = numbers[i];
				if (max < numbers[i]) max = numbers[i];
			}
			printf("So nho nhat la %d, so lon nhat la %d\n", min, max);
			break;
		}
		case 5:
				
			printf("\n1. Bubble Sort ASC");
			printf("\n2. Selection Sort DESC");
			printf("\n3. Insertion Sort ASC");
			printf("\nLua chon cua ban:");
			scanf("%d",&sortChoice);
			switch(sortChoice){
				case 1:
					for(i=0; i<currentIndex-1; i++){
						isSwap = 0;
						for(j=0; j<currentIndex-1-i; j++){
							if(numbers[j]>numbers[j+1]){
								temp = numbers[j];
								numbers[j] = numbers[j+1];
								numbers[j+1] = temp;
								isSwap = 1;
							}
						}
						if(!isSwap){
							break;
						}
					}
					isSorted = 1;
					break;
				case 2:
					for(i=0; i<currentIndex-1; i++){
						indexMax = i;
						for(j=i+1; j<currentIndex; j++){
							if(numbers[indexMax]<numbers[j]){
								indexMax = j;
							}
						}
						if(indexMax != i){
							temp = numbers[indexMax];
							numbers[indexMax] = numbers[i];
							numbers[i] = temp;
						}
					}
					isSorted = 1;
					break;
				case 3:
					for(i=1; i<currentIndex; i++){
						valueInsert = numbers[i];
						j = i-1;
						while(valueInsert<numbers[j] && j>=0){
							numbers[j+1] = numbers[j];
							j--;
						}
						numbers[j+1] = valueInsert;
					}
					isSorted = 1;
					break;
				default:
					printf("Khong co lua chon nay");
			}
			break;
		case 6:
			printf("Nhap vao gia tri can tim:");
				scanf("%d",&searchValue);
				if(isSorted){
					left = 0;
					right = currentIndex-1;
					do{
						mid = left + (right-left)/2;
						if(searchValue>numbers[mid]){
							left = mid+1;
						}
						if(searchValue<numbers[mid]){
							right = mid-1;
						}
					}while(numbers[mid]!=searchValue && left != right);
					if(numbers[mid]==searchValue){
						printf("Tim thay phan tu co chi so %d co gia tri bang %d\n",mid, searchValue);
					}else{
						printf("Khong tim thay phan tu nao co gia tri bang %d\n",searchValue);
					}
				}else{
					isSearched = 0;
					for(i=0; i<currentIndex; i++){
						if(numbers[i]==searchValue){
							printf("Tim thay phan tu co chi so %d co gia tri bang %d\n",i,searchValue);
							isSearched = 1;
							break;
						}
					}
					if(!isSearched){
						printf("Khong tim thay phan tu nao co gia tri bang %d\n",searchValue);
					}
				}
			break;	
		case 7:
			printf("Nhap vao phan tu can xoa:");
			scanf("%d",&indexDelete);
			for(i=indexDelete; i<currentIndex-1;i++){
				numbers[i] = numbers[i+1];
			}
			numbers[currentIndex-1] = 0;
			currentIndex--;
			break;
		case 8:
			printf("Nhap vao chi so can chen:");
			scanf("%d",&indexInsert);
			printf("Nhap vao gia tri can chen:");
			scanf("%d",&valueInsert);
			for(i=currentIndex; i>indexInsert;i--){
				numbers[i] = numbers[i-1];
			}
			numbers[indexInsert] = valueInsert;
			currentIndex++;
			break;
		case 9:
			if (n == 0) { printf("Mang rong!\n"); break; }
			int valueDelete, k = 0;
			printf("Nhap gia tri can xoa: ");
			if (scanf("%d", &valueDelete) != 1) { printf("Nhap khong hop le!\n"); return 0; }
			for (i = 0; i < n; i++) {
				if (numbers[i] != valueDelete) numbers[k++] = numbers[i];
			}
			int removed = n - k;
			n = k;
			if (removed) printf("Da xoa %d phan tu co gia tri %d.\n", removed, valueDelete);
			else printf("Khong co phan tu nao co gia tri %d.\n", valueDelete);
			isSorted = 0;
			break;
		case 10:
			exit(0);	
		}
	}
	return 0;
}
