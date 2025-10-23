#include<stdio.h>

int main(){
	int table;
	printf("Enter a number to get the tables till that number");
	scanf("%d",&table);
	printf("multiplication table (1-%d):\n", table);
	int i,j;
	 for(i=1;i<=table;i++){
		printf("%d:       ",i);
	    int temp=1;
	    for(j=0;j<5;j++){
	    	
	     	printf("%d ",i*temp);
	    	temp++;
    	}
    	printf("\n");
	}
	 return 0;
}
