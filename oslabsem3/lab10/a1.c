#include <stdio.h>
#define max 25

int main()
{
    int frag[max], b[max], f[max];
    int i, j, nb, nf, temp;
    static int bf[max], ff[max]; // block flag & file-to-block mapping

    printf("\n\tMemory Management Scheme - First Fit\n");

    printf("\nEnter the number of blocks: ");
    scanf("%d", &nb);

    printf("Enter the number of files: ");
    scanf("%d", &nf);

    printf("\nEnter the size of the blocks:-\n");
    for (i = 1; i <= nb; i++)
    {
        printf("Block %d: ", i);
        scanf("%d", &b[i]);
    }

    printf("\nEnter the size of the files:-\n");
    for (i = 1; i <= nf; i++)
    {
        printf("File %d: ", i);
        scanf("%d", &f[i]);
    }

    // Allocation using FIRST FIT
    for (i = 1; i <= nf; i++)
    {
        for (j = 1; j <= nb; j++)
        {
            if (bf[j] != 1) // block is free
            {
                temp = b[j] - f[i];
                if (temp >= 0) // fits
                {
                    ff[i] = j;         // allocate file i to block j
                    frag[i] = temp;    // internal fragmentation
                    bf[j] = 1;         // mark block as allocated
                    break;             // stop searching (First Fit)
                }
            }
        }
    }

    printf("\nFile_no:\tFile_size:\tBlock_no:\tBlock_size:\tFragment\n");
    for (i = 1; i <= nf; i++)
    {
        if (ff[i] != 0)
            printf("%d\t\t%d\t\t%d\t\t%d\t\t%d\n", i, f[i], ff[i], b[ff[i]], frag[i]);
        else
            printf("%d\t\t%d\t\tNot Allocated\t-\t\t-\n", i, f[i]);
    }

    return 0;
}