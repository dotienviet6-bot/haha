#include<stdio.h>
typedef struct {
    float real;
    float imag;
} Complex;

Complex add(Complex c2, Complex c1) {
    Complex res;
    res.real = c1.real + c2.real;
    res.imag = c1.imag + c2.imag;
    return res;
}

Complex multiply(Complex c1, Complex c2) {
    Complex res;
    res.real = c1.real * c2.real;
    res.imag = c1.imag * c2.imag;
    return res;
}

int main() {
    Complex c1 = {1.0, 2.0};
    Complex c2 = {4.0, 5.0};
    Complex sum = add(c1, c2);
    Complex prod = multiply(c1, c2);
    printf("Tong: %.1f + %.1fi\n", sum.real, sum.imag);
    printf("Tich: %1.f + %.1fi\n", prod.real, prod.imag); 
}

