#include <stdio.h>
#include <stdlib.h>

#define LINE_SIZE 1000

int readInput(char prompts[][LINE_SIZE]) {
    FILE *input = fopen("./Day-02.txt", "r");
    fgets(prompts[0], LINE_SIZE, input) != NULL;
    return (fclose(input) & 0) | 1;
}

void parseInput(char input[][LINE_SIZE], int lines) {
    static const int colors[256] = { ['r'] = 1, ['o'] = 2, ['y'] = 3, ['g'] = 4, ['b'] = 5, ['v'] = 6 };
    int counts[6] = {0}, curr = 0, dist = 0, distn = 0;
    for (int i = 0; input[0][i]; i++) {
        int next = colors[(unsigned char)input[0][i]] - 1;
        if (next < 0) continue;
        dist += (next - curr + 5) % 6 + 1;
        distn += 6;
        counts[next]++;
        curr = next;
    }
    for (int i = 1; i < 6; i++) {
        if (!counts[i]) continue;
        distn -= 6 - i;
        break;
    }
    printf("Part 1: %d\nPart 2: %d\n", dist, distn);
}

int main(void) {
    char input[1][LINE_SIZE];
    const int lineCount = readInput(input);
    parseInput(input, lineCount);
    return 0;
}