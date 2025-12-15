#include <stdio.h>
int main()
{
	int score ;
	
	
	scanf("%d",&score);
	
	if(score>=0 && score<=100){
		if(score>=85){
			printf("A ");	
		}else if(score>=75){
			printf("B need %d score to A ",85-score);
		}else if(score>=68){
			printf("C need %d score to B",75-score);
		}else if(score>=55){
			printf("D need %d score to C",68-score);
		}else {
			printf("F need %d score to D",55-score);
		}
		
	}else{
		printf("error");
	}
	
	return 0;
	
	
	
	}

