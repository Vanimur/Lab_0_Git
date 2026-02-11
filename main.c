//Постановка задачи: подсчитать кол-во уникальных элементов в заданном массиве из целых чисел.
//Идея: Проходя по массиву находить новое значение и увеличивать счетчик, все следующие вхождение этого числа заменять на число которого не может
// быть в заданномё массиве.

#include <stdio.h>
#define szz 10
int main()
{
    int array[szz] = {0,0,0,0,0,0,0,0,0,0};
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
