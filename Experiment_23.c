#include <stdio.h>
int main()
{
int arr[50], visited[50] = {0};
int n, i, j, count, found = 0;
printf("Enter the number of elements (max 50): ");
scanf("%d", &n);
printf("Enter %d integers: ", n);
for (i = 0; i < n; i++)
scanf("%d", &arr[i]);
printf("\nDuplicate elements in the array:\n");
for (i = 0; i < n; i++)
{
if (visited[i] == 1)               // already counted earlier
continue;
count = 1;
for (j = i + 1; j < n; j++)
{
if (arr[i] == arr[j])
{
count++;
visited[j] = 1;            // mark the repeated element
}
}
if (count > 1)
{
printf("%d occurs %d times\n", arr[i], count);
found = 1;
}
}
if (found == 0)
printf("No duplicate elements found.\n");
return 0;
}
