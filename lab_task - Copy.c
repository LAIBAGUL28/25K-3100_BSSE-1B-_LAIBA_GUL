#include<stdio.h>
int main()
{ 
int device_type,symptom;
printf("enter device type: ");
printf("\n For laptop  type1 ");
printf("\n for smart phone type2 ");
printf("\n for router type3 ");
printf("\n enter your answer:  ");
scanf("%d",&device_type);
switch (device_type){
	case 1:

		printf("enter symptom code \n(10 for Wont turn, 11 for Overheating , 12 for Slow performance)");
		scanf("%d",&symptom);
		
		switch (symptom){
		
		case 11:
			printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
			break;
		
		case 10:
			printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
			break;
	   
	   case 12:
	   	printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
		break;
	   }
		case 2:	
		printf("\n enter symptom code (for Battery drains fast 21 for no signal 22 for Touchscreen unresponsive)");
		scanf("%d",&symptom);
		
		switch (symptom){
		
		case 20:
			printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
			break;
		
		case 21:
			printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
			break;
	   
	   case 22:
	   	printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
		break;
	} 
	  case 3:
	  	printf("30 for No internet connection,31 for Wi-Fi signal weak, 32 for Device can not connect.");
	  		scanf("%d",&symptom);
		
		switch (symptom){
		
		case 30:
			printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
			break;
		
		case 31:
			printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
			break;
	   
	   case 32:
	   	printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
		break;
	  	
	}
}
}

