#include <stdio.h>

int main() {
	
    float diem_toan;
    float diem_van;
    float diem_anh;
    float tong_diem;
    float diem_trung_binh;
    
    printf("Nhap diem toan: ");
    scanf("%f", &diem_toan);
    printf("Nhap diem van: ");
    scanf("%f", &diem_van);
    printf("Nhap diem anh: ");
    scanf("%f", &diem_anh);
    tong_diem = diem_toan + diem_van + diem_anh;
    diem_trung_binh = tong_diem / 3.0;
    printf("\n--- Ket qua ---\n");
    printf("Tong diem = %.2f\n", tong_diem);
    printf("Diem trung binh = %.2f\n", diem_trung_binh);
    
    return 0;
}