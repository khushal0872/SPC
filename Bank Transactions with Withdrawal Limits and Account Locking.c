/*A bank processes a sequence of deposit and withdrawal requests for one account.

Write a C program that processes all transactions in their input order using the following rules.

Initial conditions
The initial balance is provided as input.
The account starts unlocked.
The total amount successfully withdrawn starts at 0.
The consecutive failed-withdrawal count starts at 0.
Transaction types
D amount — deposit money.
W amount — withdraw money.
All amounts are positive integers.

Deposit rules
If the account is unlocked:

Add the amount to the balance.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
Withdrawal rules
If the account is unlocked, evaluate a withdrawal in this exact order:







For a successful withdrawal:

Deduct the amount from the balance.
Add the amount to the total successfully withdrawn.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
For a failed withdrawal:

Do not change the balance or total withdrawn.
Count the transaction as failed.
Increase the consecutive failed-withdrawal count by 1.
Account-locking rule
After three consecutive failed withdrawals, the account becomes permanently locked.

Once locked:

Ignore every remaining transaction, including deposits.
Count each remaining transaction as ignored.
Do not change the balance.
The third failed withdrawal is counted as failed, not ignored.





Sample input

12000

8

W 5000

W 4000

W 2000

D 1000

W 150

W 6000

W 2000

D 500



Final Balance: 4000
Total Withdrawn: 9000
Successful: 3
Failed: 4
Ignored: 1
Account: LOCKED*/



#include <stdio.h>
int main() {
    int tb, t, a;
    int count = 0;
    int failed = 0;
    int cf = 0;
    int ignored = 0;
    int tw = 0;
    int locked = 0;
    char tt;
    scanf("%d %d", &tb, &t);
    for (int i = 1; i <= t; i++) {
        scanf(" %c %d", &tt, &a);
        if (locked == 1) {
            ignored++;
            continue;
        }
        if (tt == 'D') {
            tb = tb + a;
            count++;
            cf = 0;
        } 
        else if (tt == 'W') {
            if (a % 100 != 0 || a > 5000 || (tw + a) > 10000 || (tb - a) < 1000) {
                failed++;
                cf++;
                if (cf == 3) {
                    locked = 1;
                }
            } 
            else {
                tb = tb - a;
                tw = tw + a;
                count++;
                cf = 0;
            }
        }
    }
    printf("Final Balance: %d\n", tb);
    printf("Total Withdrawn: %d\n", tw);
    printf("Successful: %d\n", count);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    if (locked == 1) {
        printf("Account: LOCKED\n");
    } else {
        printf("Account: ACTIVE\n");
    }
    return 0;
}
