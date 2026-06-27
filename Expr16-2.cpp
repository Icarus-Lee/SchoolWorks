#include <stdio.h>
#include <string.h>
#define len(arr)   (sizeof(arr) / sizeof(arr[0]))
#define kStrMaxLen 20

void StrSwap(char* str1, char* str2) {
    char tmp[kStrMaxLen];
    strcpy(tmp, str1);
    strcpy(str1, str2);
    strcpy(str2, tmp);
}

void SelectionSort(char (*str_list)[kStrMaxLen], int len) {
    for (int i = 0; i < len; ++i) {
        char* tmp = str_list[i];
        for (int j = i + 1; j < len; ++j) {
            if (strcmp(str_list[j], tmp) > 0) strcpy(tmp, str_list[j]);
        }
        StrSwap(tmp, str_list[i]);
    }
}

void PrintStrList(char (*str_list)[kStrMaxLen], int len) {
    for (int i = 0; i < len; ++i) printf("%s ", str_list[i]);
}

int main() {
    char str_list[][kStrMaxLen] = {"Banana", "Apple", "Cherry"};
    SelectionSort(str_list, len(str_list));
    PrintStrList(str_list, len(str_list));
    return 0;
}