#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

#define NAME_SIZE 50
#define GREET_SIZE 100
#define TARGET_LEN 40
#define STR_SIZE 256

/* ПРОТОТИПЫ ФУНКЦИЙ */

/* Задание 1 */
void to_upper_str(char* str);
void add_exclamations(char* str, int target_len);

/* Задание 2 */
void replace_a_with_at(char* str);

/* Задание 3 */
void strip_newline(char* str);
void collapse_spaces(char* str);

/* ГЛАВНАЯ ФУНКЦИЯ */

int main(void) {
    setlocale(LC_ALL, "ru_RU.UTF-8");

    char name[NAME_SIZE];
    char greeting[GREET_SIZE];

    // --- ЗАДАНИЕ 1 (п. 1.1, 1.2, 1.3) ---
    printf("ЗАДАНИЕ 1\n");
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    // 1.2: Имя заглавными буквами
    to_upper_str(name);

    // 1.1: Формирование приветствия
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);

    // 1.3: Дополнение восклицательными знаками до 40 символов
    add_exclamations(greeting, TARGET_LEN);

    puts(greeting);
    printf("Длина строки: %zu\n", strlen(greeting));

    // --- ЗАДАНИЕ 2 ---
    printf("\nЗАДАНИЕ 2\n");
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    strcat(greeting, "!");

    // Замена буквы 'a' на символ '@'
    replace_a_with_at(greeting);
    puts(greeting);

    // --- ЗАДАНИЕ 3 (ДЗ) ---
    printf("\nЗАДАНИЕ 3\n");
    getchar(); // Убираем символ '\n', оставшийся в буфере после scanf

    char text[STR_SIZE];
    puts("Введите строку с пробелами:");
    if (fgets(text, STR_SIZE, stdin) != NULL) {
        strip_newline(text);
        collapse_spaces(text);
        printf("Результат: %s\n", text);
    }

    return 0;
}

/* ОПРЕДЕЛЕНИЯ ФУНКЦИЙ ЗАДАНИЯ 1 */

// 1.2: Перевод символов строки в верхний регистр через toupper()
void to_upper_str(char* str) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = (char)toupper((unsigned char)str[i]);
    }
}

// 1.3: Добавление '!' в конец строки до суммарной длины target_len
void add_exclamations(char* str, int target_len) {
    while ((int)strlen(str) < target_len) {
        strcat(str, "!");
    }
}

/* ОПРЕДЕЛЕНИЯ ФУНКЦИЙ ЗАДАНИЯ 2 */

// Замена буквы 'a' на символ '@' через указатель
void replace_a_with_at(char* str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == 'a') {
            str[i] = '@';
        }
    }
}

/* ОПРЕДЕЛЕНИЯ ФУНКЦИЙ ЗАДАНИЯ 3 */

// Удаление символа '\n', который добавляет fgets()
void strip_newline(char* str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

// Замена всех последовательных пробелов на один пробел
void collapse_spaces(char* str) {
    char* src = str;
    char* dst = str;
    int prev_space = 0;

    while (*src != '\0') {
        if (*src == ' ') {
            if (!prev_space) {
                *dst = ' ';
                dst++;
                prev_space = 1;
            }
        }
        else {
            *dst = *src;
            dst++;
            prev_space = 0;
        }
        src++;
    }
    *dst = '\0';
}
