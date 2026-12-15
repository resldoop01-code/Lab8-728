#include<iostream>
using namespace std;

char before(char x){
	char result;
 
 if(x >= 65 && x <= 90){
    result = x-1;
    if(result < 65){
       result = result + 26;
       return result;
    }else{
       return result;
    }
  }else{
     return '0';
  }
}

int main(){
	//Test Case
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
