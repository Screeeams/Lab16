#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <time.h>

double* full_elements(double* ptr_array, int size);
double* calc_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);
int delete_k(double* ptr_arr, int size, int k);
double* insert_after(double* ptr_arr, int* size, int index, double num);

int task_one();
int task_two();
void homework();

int main() {
    setlocale(LC_ALL, "RUS");
    srand((unsigned int)time(NULL));

    task_one();
    task_two();
    homework();

    return 0;
}

double* full_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        double x = (double)i;
        ptr_array[i] = x * x - 4.0 * sin(x);
    }
    return ptr_array;
}

double* calc_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] == 0.0) {
            ptr_array[i] = (double)(i + 1);
        }
    }
    return ptr_array;
}

int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%.2lf  ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}

int delete_k(double* ptr_arr, int size, int k) {
    int n = size - 1;
    for (int i = k; i < (size - 1); i++) {
        ptr_arr[i] = ptr_arr[i + 1];
    }
    return n;
}

double* insert_after(double* ptr_arr, int* size, int index, double num) {
    int size_n = (*size) + 1;
    double* ptr_arr_n = (double*)realloc(ptr_arr, size_n * sizeof(double));
    if (ptr_arr_n == NULL) {
        return ptr_arr;
    }
    for (int i = size_n - 1; i > index + 1; i--) {
        ptr_arr_n[i] = ptr_arr_n[i - 1];
    }
    ptr_arr_n[index + 1] = num;
    *size = size_n;
    return ptr_arr_n;
}

int task_one() {
    double* ptr_array;
    int size;

    puts("Введите размер массива:");
    scanf("%d", &size);

    if (size <= 0) {
        puts("error");
        return -1;
    }

    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }

    full_elements(ptr_array, size);

    double* ptr_result = (double*)malloc(size * sizeof(double));
    if (ptr_result == NULL) {
        free(ptr_array);
        puts("error");
        return -1;
    }

    for (int i = 0; i < size; i++) {
        ptr_result[i] = ptr_array[i];
    }
    calc_elements(ptr_result, size);

    puts("\nИсходный массив:");
    put_elements(ptr_array, size);

    puts("\nПреобразованный массив:");
    put_elements(ptr_result, size);

    free(ptr_array);
    free(ptr_result);
    printf("\n");
    return 0;
}

int task_two() {
    double* ptr_array;
    int size;

    puts("Введите размер массива для задания 2:");
    scanf("%d", &size);

    if (size <= 0) {
        puts("error");
        return -1;
    }

    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }

    for (int i = 0; i < size; i++) {
        ptr_array[i] = -1.0 + 2.0 * (double)rand() / RAND_MAX;
    }

    puts("\nИсходный массив от -1 до 1:");
    put_elements(ptr_array, size);

    int i = 0;
    while (i < size) {
        if (ptr_array[i] < 0) {
            size = delete_k(ptr_array, size, i);
        }
        else {
            i++;
        }
    }

    puts("\nПосле удаления отрицательных элементов:");
    put_elements(ptr_array, size);

    for (int j = 0; j < size; j++) {
        if (ptr_array[j] > 0) {
            ptr_array = insert_after(ptr_array, &size, j, -999.0);
            j++;
        }
    }

    puts("\nПосле вставки -999 после каждого положительного:");
    put_elements(ptr_array, size);

    free(ptr_array);
    printf("\n");
    return 0;
}

void homework() {
    int na, nb, nc;
    puts("Введите размеры массивов a, b и c:");
    scanf("%d %d %d", &na, &nb, &nc);

    if (na <= 0 || nb <= 0 || nc <= 0) {
        return;
    }

    int* a = (int*)malloc(na * sizeof(int));
    int* b = (int*)malloc(nb * sizeof(int));
    int* c = (int*)malloc(nc * sizeof(int));
    int nd = na + nb + nc;
    int* d = (int*)malloc(nd * sizeof(int));

    if (a == NULL || b == NULL || c == NULL || d == NULL) {
        free(a);
        free(b);
        free(c);
        free(d);
        return;
    }

    for (int i = 0; i < na; i++) {
        a[i] = rand() % 21 - 10;
    }
    for (int i = 0; i < nb; i++) {
        b[i] = rand() % 21 - 10;
    }
    for (int i = 0; i < nc; i++) {
        c[i] = rand() % 21 - 10;
    }

    puts("\nМассив a:");
    for (int i = 0; i < na; i++) {
        printf("%4d", a[i]);
    }
    puts("\nМассив b:");
    for (int i = 0; i < nb; i++) {
        printf("%4d", b[i]);
    }
    puts("\nМассив c:");
    for (int i = 0; i < nc; i++) {
        printf("%4d", c[i]);
    }

    int max_len = na;
    if (nb > max_len) {
        max_len = nb;
    }
    if (nc > max_len) {
        max_len = nc;
    }

    int k = 0;
    for (int i = 0; i < max_len; i++) {
        if (i < na) {
            d[k] = a[na - 1 - i];
            k++;
        }
        if (i < nb) {
            d[k] = b[nb - 1 - i];
            k++;
        }
        if (i < nc) {
            d[k] = c[nc - 1 - i];
            k++;
        }
    }

    puts("\n\nМассив d:");
    for (int i = 0; i < nd; i++) {
        printf("%4d", d[i]);
    }
    printf("\n");

    free(a);
    free(b);
    free(c);
    free(d);
}