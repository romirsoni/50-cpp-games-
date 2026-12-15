/*
 * Name      : Romir Soni
 * Exercise  : 22. Budget Heist Decision
 * Objective : Choose equipment without exceeding a virtual budget.
 * Extension : Add more stages and rewards. (included)
 * Logic     : The struct array stores three stages, each with three items, their costs
 *             and a reward. At every stage the cost is subtracted if it is affordable
 *             and the reward is added. The player may also skip an item, but then gets
 *             no reward.
 */
#include <stdio.h>
#include <stdlib.h>

#define STAGES 3

struct Stage {
    const char *title;
    const char *items[3];
    int costs[3];
    int reward;
};

/* Reads one whole number. Asks again if the input is not a number. */
int readInt(void)
{
    int n, ch;
    while (scanf("%d", &n) != 1) {
        while ((ch = getchar()) != '\n' && ch != EOF) {
            /* throw away the wrong input */
        }
        if (ch == EOF)
            exit(0);
        printf("Please enter a number: ");
    }
    return n;
}

int main(void)
{
    struct Stage stages[STAGES] = {
        {"Enter the building", {"Rope", "Map", "Tools"}, {20, 35, 50}, 15},
        {"Pass the guards", {"Disguise", "Smoke", "Decoy"}, {40, 30, 25}, 20},
        {"Open the vault", {"Drill", "Codebook", "Magnet"}, {60, 45, 30}, 100}
    };
    int coins = 100, completed = 0, i, choice, cost;

    puts("=== Budget Heist Decision - by Romir Soni ===");
    for (i = 0; i < STAGES; i++) {
        printf("\nStage %d: %s\n", i + 1, stages[i].title);
        printf("Coins %d: 1 %s %d, 2 %s %d, 3 %s %d, 0 Skip: ", coins,
               stages[i].items[0], stages[i].costs[0],
               stages[i].items[1], stages[i].costs[1],
               stages[i].items[2], stages[i].costs[2]);
        choice = readInt();

        if (choice == 0) {
            puts("Stage skipped. No reward.");
            continue;
        }
        if (choice < 1 || choice > 3) {
            puts("Invalid choice");
            i--;                       /* repeat this stage */
            continue;
        }

        cost = stages[i].costs[choice - 1];
        if (cost > coins) {
            puts("Not enough coins for that item");
            i--;
            continue;
        }

        coins -= cost;
        printf("Remaining coins: %d\n", coins);
        coins += stages[i].reward;
        printf("Stage cleared! Reward: %d coins\n", stages[i].reward);
        completed++;
    }

    printf("\nStages completed: %d/%d, final coins: %d\n", completed, STAGES, coins);
    puts(completed == STAGES ? "Mission successful!" : "Mission incomplete.");
    return 0;
}
