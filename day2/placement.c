#include<stdio.h>
// int fun(int count){
//     printf("%d",count);
//     if(count<3){
//         fun(fun(++count));
//     }
//     return count;
// }

// int fun(int x){
//     int count=0;
//     if(x>0){
//         count++;
//         fun(--x);
//     }
//     return count;
// }
int main(){
    static int i=0;
    if (i<5){
        printf("kiit\t");
        i++;
        main();
    }
}