#include <stdio.h>

void xoaPhanTu(int *a, int *n, int vt)
{
    for (int i = vt; i < *n - 1; i++)
    {
        *(a + i) = *(a + i + 1);
    }
    (*n)--;
}

int main()
{
    int a[100] = {1, 2, 3, 4, 5};
    int n = 5, vt;

    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nNhap vi tri can xoa (0 -> %d): ", n - 1);
    scanf("%d", &vt);

    xoaPhanTu(a, &n, vt);

    printf("Mang sau khi xoa: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
