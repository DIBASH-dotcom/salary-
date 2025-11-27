#include<stdio.h>
int main() {
	int salary[7];
	int emp[7];
	int overtime[7];
	int tax[7];
	int nets[7];
	int rate[7];
	int gross=0;
	int net[7];
	int max;
	int min;
	char name[7][100];
	char more[100] ,less[100];
	int i;
	int overhours[7];
	int taxpercent[7];
	
	for(i=0; i<7; i++) {
		
		printf("/n enter the rate that will use in a salary %d:");
		scanf("%d", &rate[i]);
		
		printf("/n enter the taxpercent that will use in a salary %d:");
		scanf("%d", &taxpercent[i]);
		
		printf("\n Enter the Name fo emplyee");
		scanf("%s",&name[i]);
		printf("\n Enter the Salary of emplyee is %d :",i+1);
		scanf("%d", &salary[i]);
		
		
		if(salary[i]<0) {
			printf("Are you mad how can be salary  will be zero mother fucker \n");
			i--;
			continue;
		}
		
		
		gross= salary[i]+overtime[i];
		
		overtime[i]= overhours[i]*rate[i];
		tax[i]= gross*taxpercent[i]/100;
		
		net[i]= gross- tax;
		
		if(net[i]>max) {
			max=net[i];
			strcpy(more,name[i]);
		}
		
		if(net[i]<min) {
			min=net[i];
			strcpy(less,name[i]);
		}
		
	
		
		
		
	}
	
	printf(" \n The name and a net salary :%s=%d ", name,net);
	printf(" \n The HIghest net salary has got is Mr/Ms :%s=%d",name,more);
	printf("\n the lowest net salary has got is Mr/Ms :%s=%d",name,less);
	
	
	return 0;
}
		
}
