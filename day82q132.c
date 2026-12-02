#include <stdio.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main(void) {
    int value = RED;
    scanf("%d", &value);
    enum TrafficLight light = (enum TrafficLight)value;
    switch (light) {
        case RED:    printf("Stop\n"); break;
        case YELLOW: printf("Wait\n"); break;
        case GREEN:  printf("Go\n"); break;
        default:     printf("Invalid light\n");
    }
    return 0;
}
