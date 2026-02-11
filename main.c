//Постановка задачи: подсчитать кол-во уникальных элементов в заданном массиве из целых чисел.
//Идея: Проходя по массиву находить новое значение и увеличивать счетчик, все следующие вхождение этого числа заменять на число которого не может
// быть в заданномё массиве.

#include <stdio.h>
#define szz 10
#define array array6
int main()
{
    int array1[szz] = {5, 5, 7, 3, 3, 2, 2, 1, 1, 10}; // 6
    int array2[szz] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0}; // 1
    int array3[szz] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // 10
    int array4[szz] = {-5, -3, -5, 0, 2, -3, 7, 0, 2, 10}; // 6
    int array5[szz] = {-10, -8, -10, -5, -8, -3, -2, -1}; // 7
    int array6[szz] = {1, 2, 1, 2, 1, 2, 1, 2, 1, 2}; // 2
    int max = array[0];
    for(int i=1;i < szz;i++)
        if(array[i] > max) max = array[i];
    int unique = 1;
    int notExist = max+1;
    int countEl=0;
    for(int i=0;i < szz;i++)
    {
    int jx = i+1;
        if(array[i]!= notExist)
        {
            unique = 1;
            while(jx < szz)
            {
                if(array[jx]!= notExist)
                {
                    if(array[i] == array[jx])
                    {
                        array[jx] = notExist;

                    }
                }
                jx++;
            }
        }
        else
            unique = 0;
        if(unique)
            countEl++;
        else
            array[i] = notExist;
    }

    printf("countEl = %d \n", countEl);
}
