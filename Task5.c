#include <stdio.h>
int main(){
	int sensors[4][4]={
	{12,15,10,9},
	{11,8,12,13},
	{14,13,9,7},
	{16,11,10,8}
	};
	int i,j,temp,north,south,east,west;
	printf("Location of Cold Spots Found: \n");
	for (i=0;i<4;i++){
		for (j=0;j<4;j++){
			north=20;
			south=20;
			east=20;
			west=20;
			temp = sensors[i][j];
			if((i-1)>=0){
				north = sensors[i-1][j];
			}
			if((i+1)<=3){
				south = sensors[i+1][j];
			}
			if((j-1)>=0){
				west = sensors[i][j-1];
			}
			if((j+1)<=3){
				east = sensors[i][j+1];
			}
			if (temp<north && temp<south && temp<east && temp<west){
				printf("- At postion (%d,%d) with temperature %d Degree Celcius\n",i+1,j+1,temp);
			}
		}
	}
	return 0;
}
