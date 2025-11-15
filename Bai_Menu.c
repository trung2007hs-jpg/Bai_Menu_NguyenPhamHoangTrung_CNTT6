#include <stdio.h>
#include <stdlib.h>
int main() {
    int arr[100];
    int n=0;
    int choice;
    int i;
    int pos, value;
    do {
        printf("\n--- MENU QUAN LY DANH SACH SO NGUYEN ---\n");
        printf("1. Khoi tao mang ban dau\n");
        printf("2. Hien thi danh sach phan tu\n");
        printf("3. Chen them 1 so vao vi tri\n");
        printf("4. Xoa theo vi tri\n");
        printf("5. Cap nhat gia tri theo vi tri\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1: {
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                if(n<=0 || n>100) {
                    printf("So phan tu khong hop le!\n");
                    break;
                }
                for(i=0; i<n; i++) {
                    printf("Nhap phan tu thu %d: ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }
            case 2:
                if(n==0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Mang hien tai la: ");
                    for(i=0; i<n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            case 3: {
                if(n>=100) {
                    printf("Mang da day, khong the chen!\n");
                    break;
                }
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);
                printf("Nhap vi tri can chen: ", n);
                scanf("%d", &pos);
                if(pos<0 || pos>n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for(i=n; i>pos; i--) {
                        arr[i]=arr[i-1];
                    }
                    arr[pos]=value;
                    n++;
                }
                break;
            }
            case 4: {
                if(n==0) {
                    printf("Mang rong, khong the xoa!\n");
                    break;
                }
                printf("Nhap vi tri can xoa: ", n-1);
                scanf("%d", &pos);
                if(pos<0 || pos>=n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for(i=pos; i<n-1; i++) {
                        arr[i]=arr[i+1];
                    }
                    n--;
                    printf("Da xoa phan tu tai vi tri %d.\n", pos);
                }
                break;
            }
            case 5: {
                if(n==0) {
                    printf("Mang rong, khong the cap nhat!\n");
                    break;
                }
                printf("Nhap vi tri can cap nhat: ", n-1);
                scanf("%d", &pos);
                if(pos<0 || pos>=n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &value);
                    arr[pos]=value;
                    printf("Cap nhat thanh cong!\n");
                }
                break;
            }
            case 6:
                printf("Cam on vi da den!\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long nhap lai.\n");
        }
    } while(choice!=6);
    return 0;
}

