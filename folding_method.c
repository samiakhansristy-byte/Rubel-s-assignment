#include <stdio.h>
int foldingHash(int key, int tableSize) {
    int sum = 0;
    int temp = key;
printf("Chunks of the key: ");
while (temp > 0) {
        int chunk = temp % 100;
        printf("%d ", chunk);
        sum += chunk;
        temp /= 100;
    }
printf("\nSum of chunks: %d\n", sum);
    return sum % tableSize;
}
int main() {
    int key, tableSize;
    printf("Enter the Key (Integer): ");
    scanf("%d", &key);
    printf("Enter the Hash Table Size: ");
    scanf("%d", &tableSize);
    int index = foldingHash(key, tableSize);
    printf("The Hash Index for key %d is: %d\n", key, index);
    return 0;
}
