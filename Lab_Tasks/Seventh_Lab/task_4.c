#include <stdio.h>
int main(){
	int r,c,sum;
	for( r=1; r<=5; r++){
		for( c=1; c<=r; c++){
			sum=r+c;
			if (sum==5){
				continue;
			}
			printf("R%d %d %d %d ",r,r,c,sum);
		}
		printf("\n");
	}
	return 0;
}