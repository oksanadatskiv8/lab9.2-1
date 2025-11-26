#include <stdio.h>
#include <conio.h>
#define _CRT_SECURE_NO_WARNINGS 

// Макрос для піднесення до квадрата
#define SQR(a) ((a)*(a))

// Макрос для знаходження максимуму
#define MAX(a,b) (((a)>(b))?(a):(b))

// Макрос для знаходження мінімуму
#define MIN(a,b) (((a)<(b))?(a):(b))

// Макрос для виведення результату (дійсне число)
#define PRINTR(var) printf("Result " #var " = %.3f\n", (float)var)

// Директива для умовної компіляції
#define DEBUG_MODE 

void main()
{
    float x, y, z; // вхідні змінні
    float w;       // результат
    float temp1, temp2; // проміжні змінні для обчислень
    char ch;       // для циклу повторення

    do
    {
        // Введення даних
        puts("Enter x, y, z:");
        printf("x = "); scanf("%f", &x);
        printf("y = "); scanf("%f", &y);
        printf("z = "); scanf("%f", &z);



        if (z > 1) {
#ifdef DEBUG_MODE
            puts("Debug: Branch z > 1 selected.");
#endif

            // w = max((x-z)^2, x-y)
            //  макрос SQR для квадрату різниці (x-z)
            //  макрос MAX для вибору більшого значення
            temp1 = SQR(x - z);
            temp2 = x - y;
            w = MAX(temp1, temp2);
        }
        else {
#ifdef DEBUG_MODE
            puts("Debug: Branch z <= 1 selected.");
#endif

            // w = min(x-y, y-z)
            // макрос MIN
            temp1 = x - y;
            temp2 = y - z;
            w = MIN(temp1, temp2);
        }

        // Виведення результату
        PRINTR(w);

        puts("Repeat? y/n");
        ch = _getch();
        printf("\n");

    } while (ch == 'y' || ch == 'Y');
}
