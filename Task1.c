#include <stdio.h>
int main(){
	int marks[3][4]={
	{85,92,78,90},
	{88,76,95,84},
	{90,85,88,92}
	};
	int i,j;
	int sum[3] = {0,0,0}; 
	float avg;
	for (i=0;i<3;i++){
		for (j=0;j<4;j++){
			sum[i] += marks[i][j];
		}
		avg = (float)sum[i]/4;
		printf("Avg of class%d = %.2f\n",i+1,avg);
	}
	return 0;
}
