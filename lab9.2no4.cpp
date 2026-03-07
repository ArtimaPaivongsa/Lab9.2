#include <stdio.h>
#include <string.h>
#include <ctype.h>
int checkLogin(char *login, char *passwd) ;
int chekValidPass(char *ps);

int checkLogin(char *login, char *passwd) {
    if(!strcmp(login, "student1")){
    	return 1;
    }
    else{
       return 0;
    }
}

int checkValidPass(char *ps){
	int len = strlen(ps);
	int digit = 0;
	int upper = 0;
	int i,j;
	
	for(i=0;i<len; i++){
		if(isdigit(ps[i])){
			digit++;
		}
		if(isupper(ps[i])){
			upper++;
		}
	}
	//4.1
	if(len == 5 && digit >= 1){
		return 1;
	}
	//4.2
	if(len >= 5 && len <= 8 && !isdigit[0] && digit >= 2 && upper >= 2){
		return 1;
	}
	//4.3
    if(len >= 5 && len <= 8 && digit >= 2 && upper >= 2){
    	for(i=0;i<len; i++){
		    if(isupper(ps[i])){
			    for(j = i+1;j<len; j++){
			    	if(ps[i]==ps[j]){
			    		return 0;
					}
		        }
	        }
	    return 1;
        }
    }
    return 0;
}
int main() {
	char login[64], password[64];
	printf("Enter login : "); gets(login);
	printf("Enter password : "); gets(password);
	if( checkLogin(login, password) == 1) {
		printf("Welcome\n");
	} 
	else {
		printf("Incorrect login or password\n");
	}
	if (checkValidPass(password)) {
		printf("Accepted\n");
	}
	else{
		printf("Reject\n");
	}
}
