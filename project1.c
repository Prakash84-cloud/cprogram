#include<stdio.h>
int main(){
	char usname[20] ;
	int pwd,opt,pwd1;
	int att=95;	
	printf("enter username:");
	scanf("%s",&usname);
	printf("enter pwd:");
	scanf("%d",&pwd);	
	if(strcmp(usname,"ash")!=0 || pwd != 1234){
		printf("invalid user");
		return 0;
	
	}
	
		while(1){
			printf("****student detail****\n");
			printf("1.change pwd\n");
			printf("2.annual report\n");
			printf("3.attendance\n");
			printf("4.exit\n");
			printf("enter your choice:");
			scanf("%d",&opt);
			
			switch(opt){
				case 1:
					printf("enter current pwd:");
					scanf("%d",&pwd);
					if(pwd==1234){
						printf("enter new pwd:");
						scanf("%d",&pwd1);
						pwd=pwd1;
						printf("new pwd is :%d\n",pwd);
						break;
				
				case 2:
				printf("annual report:*** the student has passed all subjects***\n");
				break;
				
				case 3:
					printf("attendance of the student is:%d\n",att);
					break;
					
				case 4:
				      return 0;
				
				default :
				printf("invalid!!");	  		
		
					}
			}
	

	}		return 0;
	}
	
