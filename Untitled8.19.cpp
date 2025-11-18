#include <stdio.h>
#include <math.h>

void inputArray(int *arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", arr + i);
    }
}

void printEven(int *arr, int n) {
    printf("Cac phan tu chan: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

void printPrime(int *arr, int n) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i))) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

void reverseArray(int *arr, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = *(arr + left);
        *(arr + left) = *(arr + right);
        *(arr + right) = temp;
        left++;
        right--;
    }
    printf("Mang da duoc dao nguoc.\n");
}

void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Mang da sap xep tang dan.\n");
}

void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Mang da sap xep giam dan.\n");
}


void searchValue(int *arr, int n) {
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int found = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("Gia tri %d tim thay tai vi tri arr[%d]\n", x, i);
            found = 1;
        }
    }

    if (!found)
        printf("Khong tim thay %d trong mang.\n", x);
}


int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tang dan\n");
        printf("7. Giam dan\n");
        printf("8. Tim kiem phan tu trong mang\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(arr, &n);
                break;

            case 2:
                printEven(arr, n);
                break;

            case 3:
                printPrime(arr, n);
                break;

            case 4:
                reverseArray(arr, n);
                break;

            case 5:
                printf("5. Chon kieu sap xep:\n");
                printf("6. Sap xep tang dan\n");
                printf("7. Sap xep giam dan\n");
                break;

            case 6:
                sortAscending(arr, n);
                break;

            case 7:
                sortDescending(arr, n);
                break;

            case 8:
                searchValue(arr, n);
                break;

            case 9:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 9);

    return 0;
}