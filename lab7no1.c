#include <stdio.h>

double functionM(void);
int functionN(int n, double x);
double functionO(double, int, double, int);
double functionP(int a, int n, int b, int c);

int main(void) {
    int a, b, c, d, e;
    double r, s, t, u, v;

    // a)
    functionM();      
    // ถูกต้อง functionM() ไม่รับพารามิเตอร์ และเรียกโดยไม่ส่งค่า

    // b)
    a = functionM();  
    // ผิด functionM() คืนค่าเป็น double แต่ a เป็น int

    // c)
    b = functionN(a, b);  
    // ถูกต้อง functionN(int, double) b เป็น int แปลง int เป็น double

    // d)
    r = functionO(r, a, s, b);  
    // ถูกต้อง functionO(double, int, double, int)

    // e)
    s = functionP(a, b, c, d, e);  
    // ผิด functionP รับพารามิเตอร์ 4 ตัว (int, int, int, int) แต่ส่งไป 5 ตัว

    // f)
    u = functionM();  
    // ถูกต้อง functionM() คืน double

    // g)
    c = d + functionN(r, s);  
    // ผิด functionN(int, double) r เป็น double

    // h)
    t = s * functionO(r, a, r, a);  
    // ถูกต้อง functionO(double, int, double, int) ค่าที่ได้เป็น double คูณกับ s(double) ได้ double เก็บใน t(double)

    // i)
    a = v + functionP(r, s, t, t);  
    // ผิด functionP(int, int, int, int) แต่ส่ง double ชนิดข้อมูลไม่ตรง

    // j)
    functionP(functionN(a, a), s, t, t+r);  
    // ผิด functionN(a, a) ถูก แต่ functionP ต้องการ (int, int, int, int) s,t,t+r เป็น double

    // k)
    v = functionP(functionN(a, a), s, t, t+r);  
    // ผิด เหตุผลเดียวกับข้อ j) argument ไม่ตรงชนิด

    return 0;
}
