#include <stdio.h>

int isPalindrome(int arr[], int n) {
    int i = 0, j = n - 1;
    while (i < j) {
        if (arr[i] != arr[j]) {
            return 0; // Not a palindrome
        }
        i++;
        j--;
    }
    return 1; // It's a palindrome
}

int main() {
    int arr[] = {1, 2, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    if (isPalindrome(arr, n)) {
        printf("The array is a palindrome.\n");
    } else {
        printf("The array is not a palindrome.\n");
    }

    return 0;
}