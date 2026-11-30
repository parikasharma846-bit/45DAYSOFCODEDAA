#include "workbench.h"
#include <stdio.h>

int main(void) {
    TransactionStore store;
    int loaded=load_transactions(&store,"data/transactions.csv");
    if(!loaded) {
        printf("Could not load data/transactions.csv. Run the program from the project folder.\\n");
        return 1;
    }
    printf("Loaded %d transactions. Starting GUI...\\n",loaded);
    run_gui(&store);
    return 0;
}
