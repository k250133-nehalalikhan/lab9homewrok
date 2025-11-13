#include<stdio.h>

int main(){
    printf("Enter the number of roads: ");
    int roadnum;
    scanf("%d", &roadnum);

    int roads[roadnum];
    printf("Enter the vehicle count for %d roads.\n", roadnum);
    for (int i = 0; i < roadnum; i++)
    {
        printf("Road %d: ", i);
        scanf("%d", &roads[i]);
    }

    printf("Enter the target vehicle count: ");
    int target;
    scanf("%d", &target);
    
    int result1, result2;
    int found = 0;
    
    for (int i = 0; i < roadnum; i++)
    {
        for (int j = i + 1; j < roadnum; j++)
        {
            if (roads[i] + roads[j] == target)
            {
                result1 = i;
                result2 = j;
                found = 1;
                break;
            }   
        }
        if (found) break;  
    }
    printf("\nResult: Road %d and Road %d\n", result1, result2);
    printf("Explanation: %d + %d = %d\n", roads[result1], roads[result2], target);
    
    return 0;
}