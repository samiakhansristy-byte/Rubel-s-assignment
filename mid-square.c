#include <stdio.h>
#include <math.h>
int midSquareHash(int key, int tableSize) {
    long long squared = (long long)key * key;

    printf("Squared Value: %lld\n", squared);
    int middleDigits = (squared / 100) % 100;
    return middleDigits % tableSize;
}
int main() {
    int key, tableSize;

    printf("Enter the Key (Integer): ");
    scanf("%d", &key);

    printf("Enter the Hash Table Size: ");
    scanf("%d", &tableSize);
    int index = midSquareHash(key, tableSize);
 printf("The Hash Index for key %d is: %d\n", key, index);
return 0;
}
