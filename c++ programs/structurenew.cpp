#include<stdio.h>
#include<string.h>
using namespace std;

 struct menu{
        char name[20][20]={"RAS GULLAS", "GULAB JAMUN", "RAS MALAI","BARFI","PATESA","KHEER","HALWA",
            "AKHROOT HALWA", "BADAM HALWA","LADDU" };
        float priceKg[10]={800, 900, 2500, 1200, 600, 1000, 650, 1500, 2800, 1200};
        float price[10]={800/2, 900/2, 2500/2, 1200/2, 600/2, 1000/2, 650/2, 1500/2, 2800/2, 1200/2};
    };
int main()
{
    struct menu items[10];
     printf("\nMENU LIST:\n");
    printf("%-15s %-20s %-10s\n", "ITEM NAME", "PRICE HALF KG", "PRICE PER KG");
    printf("--------------------------------------------------\n");
    for (int i = 0; i < 10; i++) {
     printf("%-15d %-20s %-10.2f\n", items[i].name, items[i].price, items[i].priceKg);

    }
   return 0;
}