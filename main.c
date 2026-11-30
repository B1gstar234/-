#include <stdio.h>
#include <string.h>

#define SLOTS_COUNT 5

int main() {
    char times[SLOTS_COUNT] = {"10:00", "11:00", "12:00", "13:00", "14:00"};
    int is_booked[SLOTS_COUNT] = {0, 0, 0, 0, 0};
    char students[SLOTS_COUNT];

    int choice;
    while (1) {
        printf("\n=== ЗАПИСЬ НА КОНСУЛЬТАЦИЮ ===\n");
        printf("1. Показать расписание\n");
        printf("2. Записаться на консультацию\n");
        printf("0. Выход\n");
        printf("Выберите действие: ");
        scanf("%d", &choice);

        if (choice == 0) {
            break;
        } else if (choice == 1) {
            printf("\nРасписание:\n");
            for (int i = 0; i < SLOTS_COUNT; i++) {
                if (is_booked[i] == 0) {
                    printf("%d. %s - [СВОБОДНО]\n", i + 1, times[i]);
                } else {
                    printf("%d. %s - [ЗАНЯТО: %s]\n", i + 1, times[i], students[i]);
                }
            }
        } else if (choice == 2) {
            int slot;
            printf("Введите номер слота (1-%d): ", SLOTS_COUNT);
            scanf("%d", &slot);
            
            printf("Введите вашу фамилию: ");
            scanf("%49s", students[slot - 1]);
            is_booked[slot - 1] = 1;
            printf("Вы успешно записаны на %s!\n", times[slot - 1]);
        }
    }
    return 0;
}
