#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main(void) {
    bool led_on = false;
    char command[32];

    puts("Button + LED simulator");
    puts("Commands: press, status, quit");

    while (true) {
        printf("> ");
        if (fgets(command, sizeof(command), stdin) == NULL) {
            break;
        }

        command[strcspn(command, "\n")] = '\0';

        if (strcmp(command, "press") == 0) {
            led_on = !led_on;
            printf("Button pressed. LED is now %s.\n", led_on ? "ON" : "OFF");
        } else if (strcmp(command, "status") == 0) {
            printf("LED: %s\n", led_on ? "ON" : "OFF");
        } else if (strcmp(command, "quit") == 0) {
            puts("Bye.");
            break;
        } else {
            puts("Unknown command. Try: press, status, quit");
        }
    }

    return 0;
}
