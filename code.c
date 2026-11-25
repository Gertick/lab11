#define N 10
#define NN 100

#include <stdio.h>
#include <math.h>
#include <locale.h>

void task1()
{
    float A[N];
    float B[N];
    float temp;
    float sum = 0.0f;

    for (int i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
    }

    for (int i = 0; i < N; i++)
    {
        if (fabsf(A[i]) == 0.)
        {
            B[i] = (float)(i + 1);
        }
        else
        {
            B[i] = A[i];
        }
    }

    printf("\n| %-6s | %-16s | %-15s |\n", "индекс", "исходное значение", "новое значение");
    for (int i = 0; i < N; i++)
    {
        printf("| %-6d | %-17.2f | %-15.2f |\n", i + 1, A[i], B[i]);
        sum += B[i];
    }

    printf("\nСреднее арифметическое: %.2f\n", sum / N);
}

double func(double x)
{
    return fabs(log10(x)) - pow(x - 2.0, 2.0);
}

void task2()
{
    double A[NN];
    double x_start = 2.0, x_end = 4.1;
    double step = (x_end - x_start) / (NN - 1);

    double pol_sum = 0.0, otr_sum = 0.0;
    int pol_count = 0, otr_count = 0;

    for (int i = 0; i < NN; i++)
    {
        double x = x_start + i * step;
        A[i] = func(x);

        if (A[i] > 0.0)
        {
            pol_sum += A[i];
            pol_count++;
        }
        else if (A[i] < 0.0)
        {
            otr_sum += A[i];
            otr_count++;
        }
    }

    double pol_sr = (pol_sum + otr_sum / pol_count + pol_count);

    printf("Для функции y =  |lg(x)| - (x-2)^2 \nИмя массива: A \n Сумма положительных: %.4f \n Сумма отрицательных: %.4f \n Кол-во положитительных: %d \n Кол-во отрицательных: %d \n Среднее: %.4f\n",
        pol_sum, otr_sum, pol_count, otr_count, pol_sr);
}

void task3()
{
    int A[100];
    int n;
    long sum = 0;

    printf("Введите количество элементов n (1...100): ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%d", &A[i]);
        sum += A[i];
    }

    double avg = (double)sum / n;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (A[i] < avg)
        {
            count++;
        }
    }

    printf("Среднее арифметическое: %.2f\n", avg);
    printf("Количество элементов меньше среднего: %d\n", count);
}

void main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    task1();
    task2();
    task3();
}