#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void logout(char *user) {
    printf("%s logs out\n", user);
    free(user);
}

int main(void) {
    char *guest = strdup("guest");
    logout(guest);

    char *admin = strdup("admin");
    printf("you are %s\n", guest);
    logout(admin);
}
