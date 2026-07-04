#include <stdio.h>
#include <stdlib.h>

#define CHUNK 4096

int main(int argc, char **argv) {
    if (argc != 3) {
        printf("usage: %s <source> <dest>\n", argv[0]);
        return 1;
    }

    FILE *src = fopen(argv[1], "rb");
    FILE *dst = fopen(argv[2], "wb");
    if (!src || !dst) {
        perror("fopen");
        return 1;
    }

    unsigned char buf[CHUNK];
    size_t n, total = 0;

    printf("syncing %s -> %s\n", argv[1], argv[2]);

    while ((n = fread(buf, 1, CHUNK, src)) > 0) {
        fwrite(buf, 1, n, dst);
        total += n;
    }

    printf("done. %zu bytes copied\n", total);

    fclose(src);
    fclose(dst);
    return 0;
}
