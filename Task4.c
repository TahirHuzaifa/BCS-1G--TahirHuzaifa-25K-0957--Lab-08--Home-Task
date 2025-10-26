#include <stdio.h>
int main(){
	int cinema[3][3]={
	{1,0,1},
	{0,0,1},
	{1,1,0}
	};
	int i,j,seat_count=0;
	printf("Location of available seats: \n");
	for (i=0;i<3;i++){
		for (j=0;j<3;j++){
			if (cinema[i][j]==0){
				seat_count += 1;
				printf("Row %d Seat %d is available\n",i+1,j+1);
			}
		}
	}
	printf("Number of available seats = %d",seat_count);
	return 0;
}
