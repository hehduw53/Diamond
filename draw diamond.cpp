#include<iostream>
using namespace std;
void drawdiamond(int size){
	for(int i=1;i<=size;i++){
		for(int j=1;j<=size-i;j++){
			cout<<" ";
		}
	for(int k=1;k<=2*i-1;k++){
		cout<<"*";
	}
	cout<<endl;
	}
    for(int i=size-1;i>=1;i--){
    	for(int j=1;j<=size-i;j++){
    		cout<<" ";
		}
		for(int k=1;k<=2*i-1;k++){
			cout<<"*";
		}
		cout<<endl;
	}
}
int main(){
	int size;
	cout<<"enter the size\n";
	cin>>size;
	if(size<=0){
	 }
	cout<<endl;
	drawdiamond(size);
	return 0;
}