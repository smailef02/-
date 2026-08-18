#include <stdio.h>

int main() {
    int film_time;
    int ad_time;
    int ad_count;
    int total_time;
    printf("Введите длительность фильма (в минутах): ");
    if (scanf("%d", &film_time) != 1 || film_time <= 0) {
        printf("Ошибка ввода длительности фильма.\n");
        return 1;
    }

    printf("Введите длительность рекламы (в минутах): ");
    if (scanf("%d", &ad_time) != 1 || ad_time < 0) {
        printf("Ошибка ввода длительности рекламы.\n");
        return 1;
    }

    if (film_time > 30) {
        ad_count = (film_time - 1) / 30;
    } else {
        ad_count = 0;
    }

    total_time = film_time + (ad_count * ad_time);
    printf("\n--- Результат ---\n");
    printf("Количество рекламных пауз: %d\n", ad_count);
    printf("Общее время в кинотеатре: %d мин.\n", total_time);

    return 0;
}
