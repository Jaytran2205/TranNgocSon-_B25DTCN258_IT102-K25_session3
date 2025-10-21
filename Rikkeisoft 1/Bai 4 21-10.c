#include <stdio.h>

int main() {
    int so_nguyen;        
    int so_nghich_dao = 0;  
    int ban_sao;            
    printf("Nhap mot so nguyen co 4 chu so: ");
    
    if (scanf("%d", &so_nguyen) != 1) {
        printf("Loi nhap lieu. Vui long nhap mot so nguyen.\n");
        return 1;
    }
    
    if (so_nguyen < 1000 || so_nguyen > 9999) {
        printf("Canh bao: So ban nhap khong phai la so co 4 chu so. Van tiep tuc tinh toan...\n");
    }
    
    ban_sao = so_nguyen;
    
    while (ban_sao != 0) {
        int chu_so = ban_sao % 10; 
    
        so_nghich_dao = so_nghich_dao * 10 + chu_so;
        
        ban_sao = ban_sao / 10;    
    }
    
    printf("So nghich dao la: %d\n", so_nghich_dao);
    
    return 0;
}
