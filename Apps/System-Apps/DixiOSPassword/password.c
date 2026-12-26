#include <stdio.h>
#include <string.h>
#include <termios.h>
#include <unistd.h>

#define CORRECT_PIN "12340"
#define MAX_LEN 32

void set_echo(int enable) {

struct termios tty;
tcgetattr(STDIN_FILENO, &tty);
if (enable) {

tty.c_lflag |= ECHO;

} else {

tty.c_lflag &= ~ECHO;

}
tcsetattr(STDIN_FILENO, TCSANOW, &tty);

}

int main() {

char input[MAX_LEN];

while (1) {

printf("\033[2J\033[H");
printf("=== System Lock===\n");
printf("Enter PIN: ");
fflush(stdout);

set_echo(0);
if (fgets(input, sizeof(input), stdin) == NULL) {

set_echo(1);
continue;

}
set_echo(1);
printf("\n");

input[strcspn(input, "\n")] = 0;

if (strcmp(input, CORRECT_PIN) == 0) {

printf("Access Granted!\n");
break;

} else {

printf("Wrong PIN! Try Again...\n");
sleep(1);

}


}

return 0;

}
