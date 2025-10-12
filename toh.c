#include <stdio.h>
void toh(int n, char s, char h, char d)
{
    if (n == 1)
    {
        printf("Move disk 1 from %c to %c\n", s, d);
        return;
    }
    toh(n - 1, s, d, h);
    printf("Move disk %d from %c to %c\n", n, s, d);
    toh(n - 1, h, s, d);
}
int main()
{
    int n;
    printf("Enter the number of Disks : ");
    scanf("%d", &n);
    toh(n, 'A', 'B', 'C');
    int product = 1;
    for (int i = 1; i <= n; i++)
    {
        product *= 2;
    }
    printf("The number of moves is : %d\n", product - 1);
    return 0;
}