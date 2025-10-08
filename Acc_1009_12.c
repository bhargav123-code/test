//compute the product of element in 1D arrey:-

#include <stdio.h>

int main() {
    int n, i;
    long long product = 1; 
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        product *= arr[i]; 
    }

    printf("The product of the array elements is: %lld\n", product);
    return 0;
}
