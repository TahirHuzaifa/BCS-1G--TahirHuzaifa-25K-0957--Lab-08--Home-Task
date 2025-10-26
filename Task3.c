#include <stdio.h>
int main(){
	int image[4][4]={
	{1,0,1,0},
	{0,1,0,1},
	{1,1,0,0},
	{0,0,1,1}
	};
	int i,j,white_count=0;
	printf("Displaying Orignal Image\n");
	for (i=0;i<4;i++){
		for (j=0;j<4;j++){
			if (image[i][j]==1){
				white_count += 1;
			}
			printf("%d ",image[i][j]);	
		}
		printf("\n");
	}
	printf("---------------------\n");
	
	for (i=0;i<4;i++){
		for (j=0;j<4;j++){
			if (image[i][j]==0){
				image[i][j]=1;
			}
			else{
				image[i][j]=0;
			}
		}
	}
	
	printf("Displaying Inverted Image\n");
	for (i=0;i<4;i++){
		for (j=0;j<4;j++){
			printf("%d ",image[i][j]);	
		}
		printf("\n");
	}
	
	printf("Number of white pixels in orignal image = %d",white_count);
	return 0;
}
