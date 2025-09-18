#include <stdio.h> 

int main() {
	int device;
	int symptom;
	
	printf("Enter your device(1.Laptop/2.Phone/3.Router): ");
	scanf("%d",&device);
	if(device==1){
		printf("Enter the symptom (10 for won't turn on, 11 for Overheating, 12 for Slow performance)\n");
		scanf("%d",&symptom);
		if(symptom==10) {
			printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.\n");
		}
		else if(symptom==11) {
			printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.\n");
		}
		else if(symptom==12) {
			printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.\n");
		}
		else {
			printf("Invalid Input");
		}
		
		
		
		
		
		
	}
	
	else if(device==2) {
			printf("Enter the symptom(20 for Battery drains fast /21 for No signal /22 for Touchscreen unresponsive)\n");
		scanf("%d",&symptom);
		if(symptom==20) {
			printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features\n");
		}
		else if(symptom==21) {
			printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.\n");
		}
		else if(symptom==22) {
			printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.\n");
		}
		else {
			printf("Invalid Input");
		}
		
	}
	
	else if(device==3) {
			printf("Enter the symptom(30 for No internet connection/31 for Wi-Fi signal weak/32 for Device can't connect\n");
		scanf("%d",&symptom);
		if(symptom==30) {
			printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.\n");
		}
		else if(symptom==31) {
			printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.\n");
		}
		else if(symptom==32) {
			printf("\Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.n");
		}
		else {
			printf("Invalid Input");
		}
		
	}
	
	else {
		printf("Invalid Input\n");
	}
	
	
	
	
	
	
	
}
