/*
OS-67 By MAMAD Bidram 12/28/2026 11:44 PM, written in C
ran on Windows.


Design:
[ Kernel ] <-Application registration-> [ Host programs ]
*/

// kernel.c

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

// BIOS
int array[5][7] = {
    {0, 0, 1, 0, 1, 1, 1},
    {0, 1, 0, 0, 0, 0, 1},
    {1, 1, 1, 0, 0, 0, 1},
    {1, 0, 1, 0, 0, 0, 1},
    {1, 1, 1, 0, 0, 0, 1}
};

void startup_logo(int rows, int cols, int array[rows][cols], int sleep) {
    // if 1 print # if 0 pass

    for (int i=0; i<rows; i++) {
        for (int j=0; j<cols; j++) {
            printf("%c", array[i][j] ? '#' : ' '); Sleep(sleep);
        }
        printf("\n");
    }
}

void call_god67(int calls) {
    char phn[] = "0967 766 6767";
    printf("Calling God67...\n"); Sleep(500);
    for (char* ptr = phn; *ptr != '\0'; ptr++) {
        int num = (rand() % 1000) + 1;
        printf("%c", *ptr); Beep(num, 70);
    }
    Sleep(1000);

    for (int i=0; i<=(rand() % 6)+2; i++) {
        Beep(650, 1000); Sleep(2000);
    }

    printf("\n");

    switch (calls) {
        case 1:
            printf("Session started\n"); Sleep(500);
            printf("God67: Yooo guys 6767, what you want from me?\n");
            Sleep(2000);
            printf("God67: ...\n");
            Sleep(560); 
            break;
        case 2:
            printf("Session started\n"); Sleep(500);
            printf("God67: Hello... what do you want?\n");
            Sleep(1000);
            printf("God67: Hello?\n");
            Sleep(1200); 
            printf("God67: HELLO?\n");
            Sleep(1600);
            printf("God67: ...\n");
            break;
        case 3:
            printf("Session started\n");
            printf("God67: IF YOU CALL ME, ONE MORE TIME...\n");
            Sleep(1300);
            break;
        default:
            break;
    }

    for (int i=0; i<4; i++) {
        Beep(400, 600); Sleep(100);
    }
    printf("Session ended\n"); 
}


int main(void) {
    printf("LINUX67 by BIDRAM\nStarting BIOS...\n");

    Beep(1000, 300);
    Sleep(132);

    int rows = sizeof(array) / sizeof(array[0]);
    int cols = sizeof(array[0]) / sizeof(array[0][0]);

    startup_logo(rows, cols, array, 20);
    printf("LINUX-67\t\n\n6777776677676767677\n\nStarting terminal...\n"); Sleep(500);
    // system("cls"); Not needed
    char str[256];
    int calls = 1;

    while (true) {
        printf("@linux67 $ ");
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\n")] = '\0';

        int empty = 1;

        for (char* ptr = str; *ptr != '\0'; ptr++) {
            if (*ptr != ' ' && *ptr != '\t' && *ptr != '\r') {
                empty = 0;
                break;
            }
        }

        if (empty) continue;

        if (strcmp(str, "getout") == 0) {break;}
        else if (strcmp(str, "help") == 0) {
            printf("Linux67's terminal command list (6767676767)\n  getout - Terminate Linux67\n  help - help by 67 god\n  echo - print something\n  god67 - enter god 67 level\n  cls / clear - clear the terminal\n  pygoon - PyGoon interpreter\n  midi67 - Midi player\nThats it :>\n"); 
        } else if (strncmp(str, "echo ", 5) == 0) {
            printf("%s\n", str + 5);
        } else if (strcmp(str, "god67") == 0) {
            call_god67(calls); calls++;
        } else if (strcmp(str, "cls") == 0 || strcmp(str, "clear") == 0) {
            system("cls"); 
            startup_logo(rows, cols, array, 0);
            printf("LINUX-67\t\n\n6777776677676767677\n\nStarting terminal...\n");
        } else if (strncmp(str, "pygoon", 7) == 0) {
            printf("Pygoon is sleep for now... come back later.\n");
        } else if (strcmp(str, "midi67") == 0) {
            char midi[256];
            printf("> ");
            fgets(midi, sizeof(midi), stdin);
            midi[strcspn(midi, "\n")] = '\0';

            for (int i=0; midi[i] != '\0'; i++) {
                switch (midi[i]) {
                    case 'A': Beep(100, 50); break;
                    case 'B': Beep(200, 50); break;
                    case 'C': Beep(300, 50); break;
                    case 'D': Beep(400, 50); break;
                    case 'E': Beep(500, 50); break;
                    case 'F': Beep(600, 50); break;

                    default: Beep(53434334, 50); printf("Warning: Unknown note '%c'\n", midi[i]); break;
                }
            }
        } else {
            printf("'%s' is not recognized as an internal or external command, use the help command.\n", str);
        }
    }

    printf("67 HALTING...");

    return 0;
}
