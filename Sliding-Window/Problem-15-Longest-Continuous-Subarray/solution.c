#include <stdio.h>

int longestSubarray(int arr[], int n, int limit) {
    int maxDeque[1000], minDeque[1000];
    int maxFront = 0, maxRear = -1;
    int minFront = 0, minRear = -1;

    int left = 0, maxLength = 0;

    for (int right = 0; right < n; right++) {

        while (maxFront <= maxRear &&
               arr[maxDeque[maxRear]] < arr[right])
            maxRear--;

        maxDeque[++maxRear] = right;

        while (minFront <= minRear &&
               arr[minDeque[minRear]] > arr[right])
            minRear--;

        minDeque[++minRear] = right;

        while (arr[maxDeque[maxFront]] -
               arr[minDeque[minFront]] > limit) {

            if (maxDeque[maxFront] == left)
                maxFront++;

            if (minDeque[minFront] == left)
                minFront++;

            left++;
        }

        int length = right - left + 1;

        if (length > maxLength)
            maxLength = length;
    }

    return maxLength;
}

int main() {
    int n, limit;
    int arr[1000];

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter limit: ");
    scanf("%d", &limit);

    printf("Output: %d\n", longestSubarray(arr, n, limit));

    return 0;
}