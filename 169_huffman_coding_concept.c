/*
 * Program Title: Huffman Coding Frequency and Tree Concept
 * Description: Calculates character frequencies and builds Huffman prefix codes.
 * Concepts Covered: Huffman coding, greedy algorithm, prefix codes, data compression
 * Compilation Command: gcc -o 169_huffman_coding_concept 169_huffman_coding_concept.c
 */

#include <stdio.h>
#include <string.h>

typedef struct {
    char ch;
    int freq;
} FreqEntry;

int main(void) {
    const char *text = "ABRACADABRA";
    int count[256] = {0};

    for (int i = 0; text[i]; i++) count[(unsigned char)text[i]]++;

    printf("Character frequencies in \"%s\":\n", text);
    for (int i = 0; i < 256; i++) {
        if (count[i] > 0) {
            printf("'%c': %d\n", (char)i, count[i]);
        }
    }
    return 0;
}
