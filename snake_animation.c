#include <stdio.h>
#include <unistd.h>   // for usleep
#include <stdlib.h>

int main() {
    int length = 20;        // snake length
    int width = 50;         // screen width
    int pos = 0;            // snake head position
    int direction = 1;      // 1 = right, -1 = left

    while (1) {
        system("clear");   // use "cls" on Windows

        // print leading spaces
        for (int i = 0; i < pos; i++)
            printf(" ");

        // print snake (head + body)
        printf("O");
        for (int i = 0; i < length - 1; i++)
            printf("=");

        printf("\n");

        // movement logic
        pos += direction;

        if (pos <= 0 || pos + length >= width)
            direction *= -1;   // reverse direction

        usleep(50000);    // speed control (smaller = faster)
    }

    return 0;
}
