#include <stdio.h>

int main() {
    FILE *a;

    a = fopen ("myfile.txt", "w");
    fprintf(a, "Hello, Justin Leon!");
    fclose(a);

    a = fopen("myfile.txt", "r");
    char text[100];
    fgets(text, sizeof(text), a);
    printf("File content: %s\n", text);
    fclose(a);
    return 0;
}

