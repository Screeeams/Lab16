# Домашнее задание к работе номер 16

## Условие задачи:

Сформировать новый массив d0, d1, d2, ..., dh, в котором чередуются числа всех трех массивов a, b, c, расположенные в обратном порядке, Вариант 24

## 1.Алгоритм и блок схема:

### Алгоритм:
 
1.Начало   
2.Ввод размеров массивов na, nb, nc и проверка на корректность (все размеры > 0)   
3.Динамическое выделение памяти под массивы a, b, c и результирующий массив d размера na + nb + nc   
4.Заполнение массивов a, b, c случайными числами от -10 до 10 и их вывод на экран   
5.Нахождение максимальной длины max_len среди na, nb, nc и инициализация индекса записи k = 0   
6.Проход в цикле for от i = 0 до max_len - 1: поочередное добавление в массив d элементов с конца массивов a[na - 1 - i], b[nb - 1 - i], c[nc - 1 - i] при наличии элементов   
7.Вывод сформированного массива d   
8.Освобождение динамической памяти массивов a, b, c, d   
9.Конец  

### Блок-схема:

<img width="1530" height="2720" alt="image" src="https://github.com/user-attachments/assets/9549204c-f3d4-4593-bb94-90c9e7c67500" />


## 2.Реализация программы

```c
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
```

## 3.Вывод: Я написал консольную программу на C с использованием динамического выделения памяти для формирования нового массива с чередованием элементов трех массивов в обратном порядке

## 4.Информация о разработчике:

Серебряков Артем Григорьевич, бТИИ-261
