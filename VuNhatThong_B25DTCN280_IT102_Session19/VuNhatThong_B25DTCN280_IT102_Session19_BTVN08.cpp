#include <stdio.h>
int swap ( int *a , int *b ) {
	int temp = *a ;
	*a = *b ;
	*b = temp ;
}
void inputArrays ( int *arraysPtr , int *sizePtr ) {
	int i ;
	printf ("nhap kich thuoc cua mang ") ;
	scanf ("%d" , &*sizePtr) ;
	for ( i=0 ; i < *sizePtr ; i++ ) {
		printf ("[%d] = " , i) ;
		scanf ("%d" , &arraysPtr[i] ) ;
	}
	printf ("\n") ;
}
void integer ( int *integerPtr , int sizeInteger ) {
	int i ;
	for ( i=0 ; i<sizeInteger ; i++ ) {
		if ( *(integerPtr + i ) % 2 == 0 ) printf ("[%d] = %d \n" , i , *(integerPtr + i) ) ;
	}
} 
int prime ( int *primePtr , int sizePrime ) {
	int i , j , flag = 0 ;
	for ( i=0 ; i<sizePrime ; i++ ) {
		flag = 1 ;
		if ( *(primePtr + i ) < 2 ) continue ;
		for ( j=2 ; j < *(primePtr + i) ; j++ ) {
			if ( *(primePtr +i )% j == 0 ) {
				flag = 0 ;
				break ;
			}
		}
		if ( flag == 1 ) {
		printf ("so %d la so nguyen to \n" , *( primePtr + i )) ;
	    }
	}
}
void reverse ( int *arrays , int sizeReverse ) {
	int size , i;
	size = sizeReverse / 2 ;
	for ( i=0 ; i < size ; i++ ) {
		swap ( (arrays + i) , (arrays + sizeReverse - 1 - i) ) ;
	}
}
void arrangeA ( int *arrays , int size ) {
	int i , j ;
	for ( i=0 ; i<size ; i++ ) {
		for  ( j=0 ; j<size-1-i ; j++ ) {
			if ( *(arrays + j + 1) > *(arrays + j) ) {
				swap ( (arrays + j + 1) , (arrays + j) ) ;
			}
		}
	}
}
void arrangeB ( int *arrays , int size ) {
	int i , j ;
	for ( i=0 ; i<size ; i++ ) {
		for  ( j=0 ; j<size-1-i ; j++ ) {
			if ( *(arrays + j + 1) < *(arrays + j) ) {
				swap ( (arrays + j + 1) , (arrays + j) ) ;
			}
		}
	}
}
void seach ( int *seacharrays , int size ) {
	int seach , i ; 
	printf ("so ban muon tim la : ") ;
	scanf ("%d" , &seach ) ;
	for ( i=0 ; i<size ; i++ ) {
		if ( *(seacharrays + i) == seach ) printf ("so %d o vi tri %d \n" , seach , i+1) ;
	}
}
int main(){
	int size = 1;
	int arrays[size] ;
	int choi , a , i ;
	char chon ;
	do {
		printf ("------------------MENU--------------------\n") ;
		printf ("1: nhap gia tri cho mang \n") ;
		printf ("2: in ra phan tu la so chan\n") ;
		printf ("3: in ra phan tu la so nguyen to\n") ;
		printf ("4: dao nguoc mang\n") ;
		printf ("5: sap xep mang\n") ;
		printf ("6: tim kiem phan tu\n") ;
		printf ("7: thoat\n") ;
		printf ("LUA CHON CUA BAN : ") ;
		scanf ("%d" , &a) ;
		switch ( a ) {
			case 1:
				inputArrays ( arrays , &size ) ;
				for ( i=0 ; i < size ; i++ ) {
		            printf ("[%d] = %d \n" , i , *(arrays + i )) ;
	            }
				break ;
			case 2:
				integer ( arrays , size ) ;
				break ;
			case 3:
				prime ( arrays , size ) ;
				break ;
			case 4:
				reverse ( arrays , size ) ;
				printf ("sau khi dao la : \n") ;
				for ( i=0 ; i < size ; i++ ) {
		            printf ("[%d] = %d \n" , i , *(arrays + i )) ;
	            }
				break ;
			case 5:
				do {
					printf ("a: sap xep tang dan\n") ;
					printf ("b: sap xep giam dan\n") ;
					printf ("c:      OUT\n") ;
					scanf ("%c" , &chon) ;
					switch ( chon ) {
						case 'a' :
							arrangeA ( arrays , size ) ;
							for ( i=0 ; i < size ; i++ ) {
		                        printf ("[%d] = %d \n" , i , *(arrays + i )) ;
	                        }
							break ;
						case 'b' :
							arrangeB ( arrays , size ) ;
							for ( i=0 ; i < size ; i++ ) {
		                        printf ("[%d] = %d \n" , i , *(arrays + i )) ;
	                        }
							break ;
					}
				} while ( chon != 'c') ;
				break ;
			case 6:
				seach ( arrays , size ) ;
				break ;
		}
	} while ( choi != 7 ) ;
}
