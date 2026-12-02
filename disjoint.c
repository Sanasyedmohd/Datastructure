#include <stdio.h>
#include <stdlib.h>

#define MAX 20

int parent[MAX];

// MakeSet void makeSet(int n) { int i; for(i = 0; i < n; i++) { parent[i] = i; } }

// Find int find(int x) { if(parent[x] != x) { parent[x] = find(parent[x]); }

return parent[x];


}

// Union void unionSet(int x, int y) { int rootX, rootY;

rootX = find(x);
rootY = find(y);

if(rootX != rootY)
{
    parent[rootY] = rootX;
    printf("Union successful\n");
}
else
{
    printf("Already in the same set\n");
}


}

// Display void display(int n) { int i;

printf("\nElement\tParent\n");

for(i = 0; i < n; i++)
{
    printf("%d\t%d\n", i, parent[i]);
}


}

// Main int main() { int n, choice, x, y;

printf("Enter number of elements: ");
scanf("%d", &n);

if(n <= 0 || n > MAX)
{
    printf("Invalid number of elements\n");
    return 0;
}

makeSet(n);

do
{
    printf("\n--- DISJOINT SET OPERATIONS ---\n");
    printf("1. Find\n");
    printf("2. Union\n");
    printf("3. Display\n");
    printf("4. Exit\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter element: ");
            scanf("%d", &x);

            if(x >= 0 && x < n)
                printf("Representative = %d\n", find(x));
            else
                printf("Invalid element\n");

            break;

        case 2:
            printf("Enter two elements: ");
            scanf("%d %d", &x, &y);

            if(x >= 0 && x < n && y >= 0 && y < n)
                unionSet(x, y);
            else
                printf("Invalid elements\n");

            break;

        case 3:
            display(n);
            break;

        case 4:
            printf("Exiting program\n");
            break;

        default:
            printf("Invalid choice\n");
    }

} while(choice != 4);

return 0;
}

