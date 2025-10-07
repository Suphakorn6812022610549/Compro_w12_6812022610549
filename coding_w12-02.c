#include <stdio.h>

    void swap(int *a, int *b) {
        int temp = *a; // temp = 5 (เก็บค่า a ไว้ก่อน)
        *a = *b;       // a = 10
        *b = temp;     // b = 5 
    }

    int main() {
        int a = 5, b = 10;  //  กำหนดค่าตัวแปร a = 5 และ b = 10 
        printf("Before swap: a = %d, b = %d\n", a, b);  //  แสดงค่าก่อนสลับ
        swap(&a, &b);       // ส่งที่อยู่ (address) ของ a และ b ไปให้ฟังก์ชัน swap 
        printf("After  swap: a = %d, b = %d\n", a, b);  // แสดงค่าหลังสลับ a = 10 และ b = 5

        return 0;           // คืนค่าและจบการทำงานของโปรแกรม
    }