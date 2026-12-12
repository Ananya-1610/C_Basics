#include<stdio.h>
int main()
{
    int num=3;
    char name='Ananya';
    float height=161.23;
    printf("num=%d\n",sizeof(num));
    printf("num=%zu\n",sizeof(num));
    printf("name=%d\n",sizeof(name));
    printf("name=%s\n",sizeof(name));
    printf("name=%zu\n",sizeof(name));
    printf("height=%f\n",sizeof(height));
    printf("height=%d\n",sizeof(height));
    printf("height=%zu\n",sizeof(height));

}
