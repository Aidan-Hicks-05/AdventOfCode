#include <stdio.h>
#include <stdlib.h>

static void part1(FILE *input)
{
    (void)input;

    printf("Part 1: Not implemented\n");
}

static void part2(FILE *input)
{
    (void)input;

    printf("Part 2: Not implemented\n");
}

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        fprintf(stderr, "Usage: %s <input_file>\n", argv[0]);
        return EXIT_FAILURE;
    }

    FILE *input = fopen(argv[1], "r");

    if (input == NULL)
    {
        perror(argv[1]);
        return EXIT_FAILURE;
    }

    part1(input);

    rewind(input);

    part2(input);

    fclose(input);

    return EXIT_SUCCESS;
}