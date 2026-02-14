#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// Array 1: Alphanumeric characters (letters + digits)
char alphanumeric[] = "abcdefghijklmnopqrstuvwxyz"
                      "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
                      "0123456789";

// Array 2: Special characters
char special_chars[] = "!@#$%^&*()_+-=[]{}|;:,.<>?/~";

char get_random_char(char *array, int length);
void shuffle_password(char *str, int length);
void copy_to_clipboard(const char *text);

int main(void){
    char len_password;
    char password[18] = "";

    srand(time(NULL));
    int len_alphanumeric = strlen(alphanumeric);
    int len_special_chars = strlen(special_chars);

    printf("\n");
    printf("  ========================================\n");
    printf("         PhoenixPasswordGen v1.0         \n");
    printf("  ========================================\n");
    printf("              Created by Ph0en1x         \n");
    printf("  ========================================\n");
    printf("                                          \n");
    printf("       Choose Password Length:           \n");
    printf("       [1] ======== 8 symbols            \n");
    printf("       [2] ================ 16 symbols   \n");
    printf("                                          \n");
    printf("  ========================================\n");
    printf("   Enter your choice: ");

    int choice;
    scanf("%d", &choice);

    if (choice == 1) {
        len_password = 8;
    } else if (choice == 2) {
        len_password = 16;
    } else {
        printf("\n  Invalid! Defaulting to 8 symbols.\n");
        len_password = 8;
    }

    printf("  ========================================\n\n");

    for(int i = 0; i <= len_password; ++i){
        char char_for_password = '0';
        if(i < len_password / 2){
            char_for_password = get_random_char(alphanumeric, len_alphanumeric);
        }
        else{
            char_for_password = get_random_char(special_chars, len_special_chars);
        }
        if(i == len_password){
            *(password + i) = '\0';
            break;
        }
        *(password + i) = char_for_password;
    }

    shuffle_password(password, len_password);

    printf("Your password is %s\n", password);
    printf("Remember or copy it!\n");
    return 0;
}

char get_random_char(char *array, int length){
    int random_num = rand() % length;
    char random_char = *(array + random_num);
    return random_char;
}

void shuffle_password(char *str, int length){
    for(int i = length - 1; i > 0; --i){
        int random_choice = rand() % length;

        char temp = *(str + i);
        *(str + i) = *(str + random_choice);
        *(str + random_choice) = temp;
    }
}
