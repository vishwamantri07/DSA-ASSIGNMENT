#include <stdio.h>

void maxSlidingWindow(int arr[], int n, int k) {
    int deque[1000];
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {

        // Remove elements outside the window
        if (front <= rear && deque[front] <= i - k)
            front++;

        // Remove smaller elements from the back
        while (front <= rear && arr[deque[rear]] <= arr[i])
            rear--;

        deque[++rear] = i;

        // Print maximum after the first window
        if (i >= k - 1)
            printf("%d ", arr[deque[front]]);
    }
}

int main() {
    int n, k;
    int arr[1000];

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter window size: ");
    scanf("%d", &k);

    if (k <= 0 || k > n) {
        printf("Invalid window size\n");
        return 0;
    }

    printf("Output: ");
    maxSlidingWindow(arr, n, k);

    printf("\n");
    return 0;
}