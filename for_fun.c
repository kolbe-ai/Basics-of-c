#include <stdio.h>
int main()
{
    char k;
    printf("Enter a characters: ");
    scanf("%c",&k);
    (k == 'a'|| k == 'e'||k == 'i'||k == 'o'||k =='u'||k == 'A'||k == 'E'||k == 'I'||k == 'O'||k == 'U')?printf("%c is a vovel",k):printf("%c is a consonent",k);
    return 0;
}