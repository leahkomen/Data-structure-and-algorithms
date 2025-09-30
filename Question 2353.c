#include <stdio.h>
#include <string.h>
#define MAX 10
struct FoodItem  
{
    char food[20];
    char cuisine[20];
    int rating;
};
struct FoodItem items[MAX] = 
{
    {"kimchi", "korean", 9},
    {"miso", "japanese", 12},
    {"sushi", "japanese", 8},
    {"moussaka", "greek", 15},
    {"ramen", "japanese", 14},
    {"bulgogi", "korean", 7}
};
int itemCount = 6;
void changeRating(char food[], int newRating) {
    int i;
    for (i = 0; i < itemCount; i++) 
	{
        if (strcmp(items[i].food, food) == 0) 
		{
            items[i].rating = newRating;
            break;
        }
    }
}
void highestRated(char cuisine[], char result[]) {
    int i;
    int bestRating = -1;
    int bestIndex = -1;
    for (i = 0; i < itemCount; i++)
	 {
        if (strcmp(items[i].cuisine, cuisine) == 0) 
		{
            if (items[i].rating > bestRating)
			 {
                bestRating = items[i].rating;
                bestIndex = i;
            } else if (items[i].rating == bestRating) 
			{
                if (bestIndex != -1 && strcmp(items[i].food, items[bestIndex].food) < 0) 
				{
                    bestIndex = i;
                }
            }
        }
    }
    
    if (bestIndex != -1) {
        strcpy(result, items[bestIndex].food);
    } else {
        strcpy(result, "Not found");
    }
}
int main() {
    char result[20];
    printf("Food Rating System Test\n");
    printf("\n");
    highestRated("japanese", result);
    printf("Highest rated Japanese: %s\n", result);
    highestRated("korean", result);
    printf("Highest rated Korean: %s\n", result);
    highestRated("greek", result);
    printf("Highest rated Greek: %s\n", result);
    printf("\nChanging sushi rating to 16...\n");
    changeRating("sushi", 16);
    highestRated("japanese", result);
    printf("Highest rated Japanese: %s\n", result);
    printf("\nChanging ramen rating to 16...\n");
    changeRating("ramen", 16);
    highestRated("japanese", result);
    printf("Highest rated Japanese: %s\n", result);
    printf("\nTesting Chinese cuisine...\n");
    highestRated("chinese", result);
    printf("Highest rated Chinese: %s\n", result);
    return 0;
}
