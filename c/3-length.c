#include <stdio.h>

struct request {
    char text[8];
    char password[8];
};

void echo(struct request *r, int length) {
    for (int i = 0; i < length; i++) {
        putchar(r->text[i]);
    }
    putchar('\n');
}

int main(void) {
    struct request r = {"ping", "hunter2"};

    echo(&r, 4);
    echo(&r, 16);
}
