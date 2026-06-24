// #include<stdio.h>
// int main(){
//     int Sut[6][2]= {{0,0},{0,0},{0,0},{0,0},{0,0},{0,0}};
//     int ave[2] = {0,0};
//     int total = 0;
//     // 点数入力
//     for (int i = 0; i < 6; i++)
//     {
//         /* code */
//          printf("Please enter the score of the %dth person\n",i+1);
//         for (int x = 0; x < 2; x++)
//         {
//             /* code */
//             scanf("%d",&Sut[i][x]);
            
//         }
        
//     }
//     for (int i = 0; i < 6; i++)
//     {
//         /* code */
//          printf("Total the %dth person\n",i+1);
//         for (int x = 0; x < 2; x++)
//         {
//             /* code */
//             printf("%d ",Sut[i][x]);
//             printf("\n");
//             total += Sut[i][x]; 
            
//         }
//         printf("%dth Person Total %d Point\n",i+1,total);
//         printf("average %d point\n",total / 2);
//         total = 0;
//     }
//     for (int i = 0; i < 6; i++)
//     {
//         /* code */
//         // 数学
//         total += Sut[i][0];

//     }
//     printf("Math Total %d\n",total);
//     printf("Math ave %d\n",total/2);
//     total = 0;
//     for (int i = 0; i < 6; i++)
//     {
//         /* code */
//         // 英語
//         total += Sut[i][1];

//     }
//     printf("English Total %d\n",total);
//     printf("English ave %d\n",total/2);
//     return 0;
// }
#include <stdio.h>

#define PERSONS 6
#define SUBJECTS 2

int main() {
    int Sut[PERSONS][SUBJECTS] = {0};
    int total_person = 0;
    int total_subject[SUBJECTS] = {0}; // 各科目の合計を保存する配列

    // 1. 点数入力
    for (int i = 0; i < PERSONS; i++) {
        printf("--- Please enter the scores for Student No.%d ---\n", i + 1);
        for (int x = 0; x < SUBJECTS; x++) {
            printf("  Subject %d: ", x + 1);
            scanf("%d", &Sut[i][x]);
        }
    }

    printf("\n========== RESULTS ==========\n");

    // 2. 個人ごとの集計
    for (int i = 0; i < PERSONS; i++) {
        total_person = 0;
        for (int x = 0; x < SUBJECTS; x++) {
            total_person += Sut[i][x];
            total_subject[x] += Sut[i][x]; // ここで科目の合計もついでに計算！
        }
        printf("Student %d | Total: %3d | Ave: %.1f\n", 
                i + 1, total_person, (float)total_person / SUBJECTS);
    }

    printf("-----------------------------\n");

    // 3. 科目ごとの集計（ループでスマートに）
    char *sub_names[] = {"Math", "English"};
    for (int x = 0; x < SUBJECTS; x++) {
        printf("%-7s | Total: %3d | Ave: %.1f\n", 
                sub_names[x], total_subject[x], (float)total_subject[x] / PERSONS);
    }

    return 0;
}