#include <stdio.h>
//52
int main() {
    int choice;
    double balance = 0.0;
    while (1) {
        scanf("%d", &choice);
        if (choice == 1) {
            printf("%.2lf\n", balance);
        } else if (choice == 2) {
            double amount;
            scanf("%lf", &amount);
            if (amount > 0) {
                balance += amount;
            }
        } else if (choice == 3) {
            double amount;
            scanf("%lf", &amount);
            if (amount > 0 && amount <= balance) {
                balance -= amount;
            }
        } else if (choice == 4) {
            break;
        }
    }
    return 0;
}
