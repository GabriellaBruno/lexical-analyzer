/*
Gabriella Bruno
Title:  main_Table_Driven.c
Description: lexical analyzer that uses a table approach to determine if a number in binary is a multiple of 3
Date: 4/17/2026
*/

#include <stdio.h>
#include <stdbool.h>

int main() {

    enum State {
        STATE0 = 0,
        STATE1 = 1,
        STATE2 = 2,
    } currentState = STATE0;

    enum Label {
        LABEL0 = 0,
        LABEL1 = 1,
    };

    enum State table[3][2] = {{STATE0, STATE1}, {STATE2, STATE0}, {STATE1, STATE2}};

    char str[100];
    char ch = str[0];
    bool accepted = true;

    printf("Table Driven Lex\n");
    printf("Enter input: \n");
    fflush(stdout);
    scanf("%99s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        ch = str[i];
        printf("Read symbol: %c\n", ch);

        if (ch != '0' && ch != '1') {
            accepted = false;
            break;
        } else if (ch == '0') {
            currentState = table[currentState][LABEL0];
        } else if (ch == '1') {
            currentState = table[currentState][LABEL1];
        }
    }

    if (currentState == STATE0 && accepted == true) {
        printf("String accepted\n");
    } else { 
        printf("String rejected\n");
    }

    return 0;
}
