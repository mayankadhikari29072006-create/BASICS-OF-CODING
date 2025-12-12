#include <stdio.h>

// Function to find all unique pairs with sum equal to k
int findUniquePairs(int arr[], int n, int k) {
    int count = 0;

    printf("\nUnique pairs with sum %d are:\n", k);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == k) {
                // Check if the pair (arr[i], arr[j]) was already printed
                int alreadyPrinted = 0;
                for (int p = 0; p < i; p++) {
                    for (int q = p + 1; q < n; q++) {
                        if ((arr[p] == arr[i] && arr[q] == arr[j]) ||
                            (arr[p] == arr[j] && arr[q] == arr[i])) {
                            alreadyPrinted = 1;
                            break;
                        }
                    }
                    if (alreadyPrinted)
                        break;
                }

                if (!alreadyPrinted) {
                    printf("(%d, %d)\n", arr[i], arr[j]);
                    count++;
                }
            }
        }
    }

    return count;
}

int main() {
    int n, k;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value of k (target sum): ");
    scanf("%d", &k);

    int totalPairs = findUniquePairs(arr, n, k);

    if (totalPairs == 0)
        printf("\nNo pairs found with sum %d.\n", k);
    else
        printf("\nTotal number of unique pairs with sum %d: %d\n", k, totalPairs);

    return 0;
}
