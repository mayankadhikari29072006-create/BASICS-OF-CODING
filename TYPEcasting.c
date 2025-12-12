//bool->char->int->float->double
//'a'->97  'A'->65
//'b'->98  'B'->66
//'c'->99  'C'->67
// .        .
// .        .
// .        .
//'z'->90   'Z'->122
#include <stdio.h>
int main(){
printf("%f\n",(10/3));//3
printf("%f\n",(10/3.0));//3.33333
printf("%d\n",('A'+1));//66
printf("%d\n",('B'+1));//67
printf("%d\n",('A'-0));//65
printf("%d\n",('a'-0));//97
return 0;
}