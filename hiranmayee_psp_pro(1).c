#include<stdio.h>
#include<string.h>
#include<string.h>
void bill(); 
void menu();
void menu(){
	 int main_choice;
	printf("\n\t\t\t\tGOOD TIME WATCHES & CO\n");
	printf("\nCatogories\n");
	printf("1.Men\n");
	printf("2.Women\n");
	printf("3.Kids\n");
	printf("\nEnter your Choice");
	scanf("%d",&main_choice);
}
void bill()
{
	char name[20],ph_no[14],adress_street[20],adress_city[20],adress_district[20];
	float a_price,Bill;
	int n,hs_no;
	printf("\nPlease Enter your Name:");
    scanf("%s",name);
    printf("\nEnter Phone Number:");
    scanf("%s",&ph_no);
    printf("\nEnter ADDRESS");
    printf("\nEnter House Number:");
    scanf("%d",&hs_no);
    printf("\nEnter Street:");
    scanf("%s",adress_street);
    printf("\nEnter Town/City:");
    scanf("%s",adress_city);
    printf("\n Enter District:");
    scanf("%s",adress_district);
    printf("\n------------------------*-----------*-----------------\n");
    printf("\n\t\t\t\tBILL\n\n");
    printf("\n------------------------*-----------*-----------------\n");
    printf("\nName:%s",name);
    printf("\nPhone Number:%s",ph_no);
    printf("\nADDRESS");
    printf("\nHouse Number:%d",hs_no);
    printf("\nStreet:%s",adress_street);
    printf("\nTown/City:%s",adress_city);
    printf("\nDistrict:%s",adress_district);
    printf("\n\t\tTHANK YOU VISIT AGAIN");
printf("\n------------------------*-----------*-----------------\n");
printf("\nDo you want to continue shopping\n");
}
int main()
{
	int n,main_choice,ch1,ch2,ch3;
	float price,Bill;
	printf("\n\t\t\t\tGOOD TIME WATCHES & CO\n");
	printf("Catogories\n");
	printf("1.Men\n");
	printf("2.Women\n");
	printf("3.Kids\n");
	do{
	printf("Enter your Choice");
	scanf("%d",&main_choice);
	switch(main_choice)
	{
		do{
		do{
		case 1:
			printf("\nYour choice is Men\n");
			printf("Available Watches are:");
			printf("\n1.Titan");
			printf("\n2.fasttrack");
			printf("\n3.phonix");
			printf("\n4.bugatti\n");
			scanf("%d",&ch1);
			switch(ch1)
			{
			 	case 1:
			 	printf("\nTitan");
			 	printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill();
			 		break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
				 
			 	case 2:
			 	printf("\nfasttrack");
				 printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	case 3:
			 	printf("\nphonix");
				printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	case 4:
			 	printf("\nbugatti");
				 printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	default:
			printf("invalid");	
			}
			break;
			}while(price<1000 || price<3000 );
				}while(ch1!=1 || ch1!=2 ||ch1!=3);
			break;
			do{
			do{
		case 2:
			printf("Your choice is women");
			printf("Available Watches are:");
			printf("\n1.Titan");
			printf("\n2.fasttrack");
			printf("\n3.phonix");
			printf("\n4.bugatti\n");
			scanf("%d",&ch2);
			switch(ch2)
			{
			 	case 1:
			 	printf("\nTitan");
			 	printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
				 
			 	case 2:
			 	printf("\nfasttrack");
				 printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	case 3:
			 	printf("\nphonix");
				printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	case 4:
			 	printf("\nbugatti");
				 printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	default:
			printf("invalid");	
			}
			break;
			}while(price<1000 || price<3000 );
			}while(ch2!=1 || ch2!=2 ||ch2!=3);
			break;
			do{
			do{
		case 3:
			printf("Your choice is kids");
			printf("Available Watches are:");
			printf("\n1.Titan");
			printf("\n2.fasttrack");
			printf("\n3.phonix");
			printf("\n4.bugatti\n");
			scanf("%d",&ch3);
			switch(ch3)
			{
			 	case 1:
			 	printf("\nTitan");
			 	printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
				 
			 	case 2:
			 	printf("\nfasttrack");
				 printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	case 3:
			 	printf("\nphonix");
				printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	case 4:
			 	printf("\nbugatti");
				 printf("\nEnter no of watches you want to purchase:");
   				scanf("%d",&n);
			 	printf("\nAfoordable price:");
			 	scanf("%f",&price);
			 	
			 	if(price<1000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 if(price>3000){
			 		printf("\nsorry nothing is available at this price:");
			 	 }
			 	 else if(price==1000){
			 		printf("\nThe available models are :");
			 		printf("\nThe price of the Chosed watch is 1000/-");
   			 		Bill = 1000*n;
			 		printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1000 && price <=1500){
				 	printf("\nThe available model is:");
				 	Bill = 1499*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>1500 && price <=2000){
				 	printf("\nThe available model is:");
				 	Bill = 1999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
				 else if(price>2000 && price <=3000){
				 	printf("\nThe available model is:");
				 	Bill = 2999*n;
				 	printf("\nBill: %.2f",Bill);
			 		bill(); break;
				 }
			 	break;
			 	default:
			printf("invalid");	
			}
			break;
			}while(price<1000 || price<3000 );
			}while(ch3!=1 || ch3!=2 ||ch3!=3);
		default:
			printf("invalid");
	}
	}while(main_choice!=1 || main_choice!=2 ||main_choice!=3);
	return 0;
}
