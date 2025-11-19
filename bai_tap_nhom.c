#include<stdio.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX 100
typedef struct {
    int ngay, thang, nam;
} NgaySinh;
typedef struct {
    char maSV[7];
    char hoTen[21];
    char gioiTinh[4]; 
    char sdt[11];
    NgaySinh ngaysinh;
} SinhVien;
int main(){
    SinhVien ds[MAX];
    int n = 0;
    int choice;
    char ma[7], ten[21], sdt[11];
    int i, j, found;
    SinhVien temp;
    do {
        printf("================================ MENU ================================\n");
        printf("1. Hien thi danh sach sinh vien (bang)\n");
        printf("2. Them moi 1 sinh vien (them vao dau mang)\n");
        printf("3. Cap nhat thong tin sinh vien (cap nhat ma sinh vien)\n");
        printf("4. Xoa sinh vien theo ma sinh vien\n");
        printf("5. Tim kiem thong tin sinh vien theo ten\n");
        printf("6. Sap xep danh sach sinh vien theo ten tang dan \n");
        printf("7. Thoat chuong trinh\n");
        printf("====================================================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();
        switch (choice) {
            case 1: 
                if (n == 0) {
                    printf("Danh sach rong!\n");
                    break;
                }
                printf("\n%-8s %-20s %-6s %-12s %s\n", "Ma SV", "Ho Ten", "GT", "SDT", "Ngay Sinh");
                printf("-------------------------------------------------------------------\n");
                for (i = 0; i < n; i++) {
                    printf("%-8s %-20s %-6s %-12s %02d/%02d/%d\n",
                           ds[i].maSV, ds[i].hoTen, ds[i].gioiTinh,
                           ds[i].sdt, ds[i].ngaysinh.ngay,
                           ds[i].ngaysinh.thang, ds[i].ngaysinh.nam);
                }
                break;
            case 2: 
                if (n >= MAX) {
                    printf("Danh sach day!\n");
                    break;
                }
                printf("=== NHAP THONG TIN SINH VIEN MOI ===\n");
                printf("Ma SV (6 ki tu): ");
                fgets(ma, 7, stdin); ma[strcspn(ma, "\n")] = 0;
                if (strlen(ma) != 6) {
                    printf("Ma SV phai dung 6 ki tu!\n");
                    break;
                }
                for (i = 0; i < n; i++) {
                    if (strcmp(ds[i].maSV, ma) == 0) {
                        printf("Ma SV da ton tai!\n");
                        goto end_add;
                    }
                }
                for (i = n; i > 0; i--) {
                    ds[i] = ds[i - 1];
                }
                n++;
                strcpy(ds[0].maSV, ma);
                printf("Ho ten (toi da 20 ki tu): ");
                fgets(ds[0].hoTen, 21, stdin); ds[0].hoTen[strcspn(ds[0].hoTen, "\n")] = 0;
                do {
                    printf("Gioi tinh (nam/nu): ");
                    fgets(ds[0].gioiTinh, 4, stdin); ds[0].gioiTinh[strcspn(ds[0].gioiTinh, "\n")] = 0;
                } while (strcmp(ds[0].gioiTinh, "nam") != 0 && strcmp(ds[0].gioiTinh, "nu") != 0);
                do {
                    printf("So dien thoai (10 so): ");
                    fgets(sdt, 11, stdin); sdt[strcspn(sdt, "\n")] = 0;
                    if (strlen(sdt) == 10) {
                        strcpy(ds[0].sdt, sdt);
                        break;
                    } else {
                        printf("SDT phai dung 10 so!\n");
                    }
                } while (1);

                do {
                    printf("Ngay sinh (ngay thang nam): ");
                    scanf("%d %d %d", &ds[0].ngaysinh.ngay, &ds[0].ngaysinh.thang, &ds[0].ngaysinh.nam);
                    if (ds[0].ngaysinh.ngay >= 1 && ds[0].ngaysinh.ngay <= 31 &&
                        ds[0].ngaysinh.thang >= 1 && ds[0].ngaysinh.thang <= 12 &&
                        ds[0].ngaysinh.nam >= 1900 && ds[0].ngaysinh.nam <= 2025) {
                        break;
                    } else {
                        printf("Ngay sinh khong hop le!\n");
                    }
                } while (1);
                getchar(); 
                printf("Them sinh vien thanh cong! (o dau danh sach)\n");
                end_add:;
                break;
            case 3: 
                if (n == 0) {
                    printf("Danh sach rong\n");
                    break;
                }
                printf("Nhap ma SV can cap nhat: ");
                fgets(ma, 7, stdin); ma[strcspn(ma, "\n")] = 0;
                found = 0;
                for (i = 0; i < n; i++) {
                    if (strcmp(ds[i].maSV, ma) == 0) {
                        found = 1;
                        printf("Sinh vien tim thay: %s - %s\n", ds[i].maSV, ds[i].hoTen);
                        printf("Nhap thong tin moi:\n");

                        printf("Ho ten moi: ");
                        fgets(ds[i].hoTen, 21, stdin); ds[i].hoTen[strcspn(ds[i].hoTen, "\n")] = 0;
                        do {
                            printf("Gioi tinh moi (nam/nu): ");
                            fgets(ds[i].gioiTinh, 4, stdin); ds[i].gioiTinh[strcspn(ds[i].gioiTinh, "\n")] = 0;
                        } while (strcmp(ds[i].gioiTinh, "nam") != 0 && strcmp(ds[i].gioiTinh, "nu") != 0);

                        do {
                            printf("SDT moi (10 so): ");
                            fgets(sdt, 11, stdin); sdt[strcspn(sdt, "\n")] = 0;
                            if (strlen(sdt) == 10) {
                                strcpy(ds[i].sdt, sdt);
                                break;
                            } else {
                                printf("SDT phai 10 so!\n");
                            }
                        } while (1);
                        do {
                            printf("Ngay sinh moi (ngay thang nam): ");
                            scanf("%d %d %d", &ds[i].ngaysinh.ngay, &ds[i].ngaysinh.thang, &ds[i].ngaysinh.nam);
                            if (ds[i].ngaysinh.ngay >= 1 && ds[i].ngaysinh.ngay <= 31 &&
                                ds[i].ngaysinh.thang >= 1 && ds[i].ngaysinh.thang <= 12 &&
                                ds[i].ngaysinh.nam >= 1900 && ds[i].ngaysinh.nam <= 2025) {
                                break;
                            } else {
                                printf("Ngay sinh khong hop le!\n");
                            }
                        } while (1);
                        getchar();
                        printf("Cap nhat thanh cong!\n");
                        break;
                    }
                }
                if (!found) printf("Khong tim thay ma SV: %s\n", ma);
                break;

            case 4: 
                if (n == 0) {
                    printf("Danh sach rong!\n");
                    break;
                }
                printf("Nhap ma SV can xoa: ");
                fgets(ma, 7, stdin); ma[strcspn(ma, "\n")] = 0;
                found = 0;
                for (i = 0; i < n; i++) {
                    if (strcmp(ds[i].maSV, ma) == 0) {
                        printf("Da xoa: %s - %s\n", ds[i].maSV, ds[i].hoTen);
                        for (j = i; j < n - 1; j++) {
                            ds[j] = ds[j + 1];
                        }
                        n--;
                        found = 1;
                        i--; 
                    }
                }
                if (!found) printf("Khong tim thay ma SV: %s\n", ma);
                else printf("Xoa thanh cong! Con lai: %d sinh vien.\n", n);
                break;

            case 5: 
                if (n == 0) {
                    printf("Danh sach rong!\n");
                    break;
                }
                printf("Nhap ten can tim: ");
                fgets(ten, 21, stdin); ten[strcspn(ten,"\n")] = 0;
                printf("Ket qua tim kiem:\n");
                found = 0;
                for (i = 0; i < n; i++) {
                    if (strstr(ds[i].hoTen, ten) != NULL) {
                        printf("%-8s %-20s %-6s %-12s %02d/%02d/%d\n",
                               ds[i].maSV, ds[i].hoTen, ds[i].gioiTinh,
                               ds[i].sdt, ds[i].ngaysinh.ngay,
                               ds[i].ngaysinh.thang, ds[i].ngaysinh.nam);
                        found = 1;
                    }
                }
                if (!found) printf("Khong tim thay sinh vien nao co ten chua: %s\n", ten);
                break;
            case 6: 
                if (n <= 1) {
                    printf("Khong can sap xep!\n");
                    break;
                }
                for (i = 0; i < n - 1; i++) {
                    for (j = 0; j < n - 1 - i; j++) {
                        if (strcmp(ds[j].hoTen, ds[j + 1].hoTen) > 0) {
                            temp = ds[j];
                            ds[j] = ds[j + 1];
                            ds[j + 1] = temp;
                        }
                    }
                }
                printf("Da sap xep thanh cong theo ten (A-Z)!\n");
                break;
            case 7:
                printf("Cam on ban da su dung chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}
