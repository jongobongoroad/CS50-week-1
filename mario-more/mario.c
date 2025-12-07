#include <cs50.h>
#include <stdio.h>

void print_left_side(int r, int size);
void print_right_side(int r);

int main(void)
{
    int size;

    do
    {
        size = get_int("Choose obstacle size: [1-8]\n");
    }
    while (size < 1 || size > 8);

    // printf("Height: %i\n", size);

    for (int r = 0; r < size; r++)
    {
        print_left_side(r, size);
        printf("  ");
        print_right_side(r);
        printf("\n");
    }
}

void print_left_side(int r, int size)
{
    for (int c = 0; c < size; c++)
    {
        if (c < size - r - 1)
        {
            printf(" ");
        }
        else
        {
            printf("#");
        }
    }
}

void print_right_side(int r)
{
    for (int c = 0; c <= r; c++)
    {
        if (c <= r)
        {
            printf("#");
        }
    }
}
