#include<stdio.h>  
void main( )  
{  
FILE *fp ;  
char ch ;  
fp = fopen("customer_allotment", "w+") ;  
while ( 1 )  
{  
ch = fgetc ( fp ) ;  
if ( ch == EOF )  
break ;  
printf("%c",ch) ;  
}  
fclose (fp ) ;  
}  
