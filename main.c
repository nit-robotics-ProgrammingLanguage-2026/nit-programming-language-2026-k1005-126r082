
#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[5];
    Item *item_ptr;
    int total = 0;
    int largest_value = 0;
    int largest_id = 0;

    for (int index = 0; index < 5; index++)
    {
        item_ptr = &items[index];

        if (scanf("%d %d %d",
                  &item_ptr->id,
                  &item_ptr->price,
                  &item_ptr->qty) != 3)
        {
            return 0;
        }
    }

    for (int index = 0; index < 5; index++)
    {
        int stock_value;

        item_ptr = &items[index];
        stock_value = item_ptr->price * item_ptr->qty;
        total += stock_value;

        if (index == 0 || stock_value > largest_value)
        {
            largest_value = stock_value;
            largest_id = item_ptr->id;
        }
    }

   printf("total=%d max_id=%d", total, largest_id);

    return 0;
}
