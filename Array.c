
//1D array
// #include<stdio.h>
// int main(){
//     int arr[4];
//     arr[0]=11;
//     arr[1]=22;
//     arr[2]=33;
//     arr[3]=44;

//     // printf("%d ",arr[0]);
//     // printf("%d ",arr[1]);
//     // printf("%d ",arr[2]);
//     // printf("%d ",arr[3]);

//     int i;
//     for( int i=0; i<4; i++){
//         printf("%d ",arr[i]);
//     }
// }


//2D array
// #include<stdio.h>
// int main(){
//     int mark[2][3]={{11,22,33} , {44,55,66}};

//     int r,c;
//     for(r=0; r<2; r++){
//         for(c=0; c<3; c++){
//             printf("%d", mark[r][c]);
//         }
//         printf("\n");
//     }
// }


#include <stdio.h>

int main() {

    int num[2][2][2] = {
        {{1, 11}, {2, 21}},
        {{3, 31}, {4, 41}}
    };

    int d, r, c;

    for (d = 0; d < 2; d++) {
        for (r = 0; r < 2; r++) {
            for (c = 0; c < 2; c++) {
                printf("%d ", num[d][r][c]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}