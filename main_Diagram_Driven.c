/*
Gabriella Bruno
Title:  main_Diagram_Driven.c
Description: lexical analyzer that uses a diagram approach to determine if a number in binary is a multiple of 3
Date: 4/17/2026
*/

#include <stdio.h>
#include <stdbool.h>

int main() {
    
    enum State {
        STATE0 = 0,
        STATE1 = 1,
        STATE2 = 2
    } currentState = 0;

    char str[100];

    printf("Diagram Driven Lex\n");
    printf("Enter input: \n");
    fflush(stdout);
    scanf("%99s", str); 

    char ch = str[0];
    bool accepted = true;
       
    for (int i = 0; str[i] != '\0'; i++) {
        ch = str[i];
        printf("Read symbol: %c\n", ch);
    
        switch (currentState) {
            case STATE0:
               if (ch == '0') {
                    currentState = STATE0;   //probably need something else here
                } else if (ch == '1') {
                    currentState = STATE1;   //probably need something else here
                } else {
                    accepted = false;
                    printf("String rejected\n");
                    return 0;
                    //break;
                }
                break;
            case STATE1:
               if (ch == '0') {
                    currentState = STATE2;   //probably need something else here
                } else if (ch == '1') {
                    currentState = STATE0;   //probably need something else here
                } else {
                    accepted = false;
                    printf("String rejected\n");
                    return 0;
                    //break;
                }  
                break;
            case STATE2:   
                if (ch == '0') {
                    currentState = STATE1;   //probably need something else here
                } else if (ch == '1') {
                    currentState = STATE2;   //probably need something else here
                } else {
                    accepted = false;
                    printf("String rejected\n");
                    return 0;
                    //break;
                }
                break;
            default:
                return 0;
                //break;
        }
    }

    if (currentState == STATE0 && accepted == true) {
        printf("String accepted\n");
    } else {
        printf("String rejected\n");
    }

    return 0;
}
