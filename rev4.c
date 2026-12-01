#include <stdio.h>

int main() {
    int n, i, j;
    int maxC= 0,c;
    int ele= 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        c= 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                c++;
            }
        }
        if (c > maxC) {
            maxC = c;
            ele = arr[i];
        }
    }
    printf("MOST REPEATED ELEMENT:%d\n", ele);
    printf("NUMBER OF TIMES IT IS REPEATED: %d\n", maxC);
    return 0;
}