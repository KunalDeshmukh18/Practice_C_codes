/* The below code sorts the triangles according to their area (calculated using Heron's Formula) in increasing order
The first input is the no.of triangles to be sorted; 
subsequently the next inputs are the length of sides of each triangle E.g., 3 4 5
The code outputs the dimmensions of the triangles according to area in increasing order*/

#include <stdio.h>
#include <math.h>

typedef struct { //defining a triangle as a structure with each side being its member.
    int side1;
    int side2;
    int side3;
} triangle;

float get_semiperimeter(triangle t) { //Function to calculate the semiperimeter of a triangle
    float semiperimeter = (t.side1 + t.side2 + t.side3)/2;
    return semiperimeter;
}

float get_area(int p, triangle t) { //Function to calculate the area of a triangle, using Heron's Formula
    float area = sqrt(p * (p - t.side1) * (p - t.side2) * (p - t.side3));
    return area;
}

void sort(int total_triangles, float list[][4]) { //Input1: Dimmension of List; Input2: Actual List
    for(int i = 0; i < total_triangles-1; i++){ // Outer loop for sorting process
        for(int j = 0; j < total_triangles-i-1; j++){ // Inner loop for sorting process (Ensures enough passes for sorting)
            if (list[j][3] > list[j+1][3]){ // Condition for sorting
                float temp[4]; // Storage for copy 
                for (int k = 0; k < 4; k++){
                    temp[k] = list[j][k]; // Creates a copy before the list items are replaced
                }
                for (int k = 0; k < 4; k++){
                    list[j][k] = list[j+1][k];// Replaces the higher value with the adjacent lower value
                }
                for (int k = 0; k < 4; k++){
                    list[j+1][k] = temp[k]; // Replaces the adjacent smaller value with copy of higher value
                }
            }
        }
    }
}


int main() {
    int total_triangles;
    scanf("%d",&total_triangles); // Getting total no.of triangles to be sorted

    triangle triangle_dimmensions[total_triangles]; // Array to store sides of each triangle
    float s[total_triangles]; // Array to store sres of each triangle
    float sort_list[total_triangles][4];

    for(int k = 0; k < total_triangles; k++){ // taking user input for each side of a triangle
        scanf("%d",&triangle_dimmensions[k].side1);
        scanf("%d",&triangle_dimmensions[k].side2);
        scanf("%d",&triangle_dimmensions[k].side3);
    }

    for(int m = 0; m < total_triangles; m++){
        float p = get_semiperimeter(triangle_dimmensions[m]); // Calculating semiperimeter using func
        s[m] = get_area(p, triangle_dimmensions[m]); // Calculating area using func
        printf("Area = %.2f and semiperimeter = %.2f \n",s[m],p);
    }

    for(int n = 0; n <total_triangles; n++){
    // Creating a list to be sorted by placing the dimmensions next to the area of triangle
        sort_list[n][0] = triangle_dimmensions[n].side1;
        sort_list[n][1] = triangle_dimmensions[n].side2;
        sort_list[n][2] = triangle_dimmensions[n].side3;
        sort_list[n][3] = s[n];

        printf("%f %f %f %f\n",sort_list[n][0],sort_list[n][1],sort_list[n][2],sort_list[n][3]);
    }

    // Modifying the list to be sorted, by using the sort func
    sort(total_triangles,sort_list); 

    for(int i = 0; i < total_triangles; i++){
        for(int j = 0; j < 3; j++){
            printf("%.2f ",sort_list[i][j]); // Printing the sorted list
        }
        printf("\n");
    }

    return 0;
}