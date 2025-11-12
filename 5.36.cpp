#include <stdio.h>
#define N 4
int towerA[N], towerB[N], towerC[N];
int countA, countB, countC;

void printState() {
    printf("-------------------\n");

    for (int i = 0; i < N; i++) { 
       
        int print_slot_A = N - countA; 
        if (i >= print_slot_A) {
        
            int disk_index = (countA - 1) - (i - print_slot_A);
            printf("  %d  |", towerA[disk_index]);
        } else {
            printf("     |"); 
        }

        int print_slot_B = N - countB;
        if (i >= print_slot_B) {
            int disk_index = (countB - 1) - (i - print_slot_B);
            printf("  %d  |", towerB[disk_index]);
        } else {
            printf("     |");
        }

        int print_slot_C = N - countC;
        if (i >= print_slot_C) {
            int disk_index = (countC - 1) - (i - print_slot_C);
            printf("  %d  \n", towerC[disk_index]);
        } else {
            printf("     \n");
        }
    }
    printf("  A  |  B  |  C  \n");
    printf("===================\n\n");
}

void moveDisk(char from, char to) {
    int moved_disk;

    if (from == 'A') {
        moved_disk = towerA[countA - 1]; 
        countA--;
    } else if (from == 'B') {
        moved_disk = towerB[countB - 1];
        countB--;
    } else {
        moved_disk = towerC[countC - 1];
        countC--;
    }

    if (to == 'A') {
        towerA[countA] = moved_disk; 
        countA++;
    } else if (to == 'B') {
        towerB[countB] = moved_disk;
        countB++;
    } else { 
        towerC[countC] = moved_disk;
        countC++;
    }
}

void hanoi(int n, char from_peg, char to_peg, char aux_peg) {
    if (n == 1) {
        printf("環 %d 從塔 %c 移至塔 %c\n", n, from_peg, to_peg);
        moveDisk(from_peg, to_peg);
        printState();
        return;
    }

    hanoi(n - 1, from_peg, aux_peg, to_peg);

    printf("環 %d 從塔 %c 移至塔 %c\n", n, from_peg, to_peg);
    moveDisk(from_peg, to_peg);
    printState();

    hanoi(n - 1, aux_peg, to_peg, from_peg);
}

int main() {
    countA = N;
    countB = 0;
    countC = 0;
    for (int i = 0; i < N; i++) {
        towerA[i] = N - i;
    }

    printf("---- 原本狀態 ----\n");
    printState();

    hanoi(N, 'A', 'C', 'B');

    return 0;
}
