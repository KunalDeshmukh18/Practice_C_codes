/* The below code calculates the volume of the boxes whose height is less than 41.
The first input is the no.of boxes to be passed through a tunnel of height 41 feet.
The inputs there onwards are the dimmensions of each box in format (length, breadth, height)*/
#include <stdio.h>

int main() {
    int box_num; // Total no.of boxes to be passed through the tunnel
    scanf("%d", &box_num);

    int dimmension_array[box_num][3];
    for(int i=0; i < box_num; i++) {
        scanf("%d",&dimmension_array[i][0]); // gets length of the box
        scanf("%d",&dimmension_array[i][1]); // gets breadth of the box
        scanf("%d",&dimmension_array[i][2]); // gets height of the box
    }

    int k = 0; // Initial value for the no.of boxes that can be oassed through the tunnel
    int volume[box_num]; // Storage matrix for the calculated volume
    for(int j=0; j < box_num; j++) {
        if (dimmension_array[j][2] < 41) { // Checking whether the height of box ids less than 41 ft.
            volume[k] =  dimmension_array[j][0] * dimmension_array[j][1] * dimmension_array[j][2]; // Ca;cu;ating Volume
            printf("%d\n",volume[k]);
            k++; // Incrementing the no.of boxes that are passed by 1.
        }
    }
    return 0;
}