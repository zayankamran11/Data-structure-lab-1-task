#include<iostream>
using namespace std;


int main(){
	
	int n,i;
	cout<<"Enter the no. o integers:";
	cin>>n;
	
	int *arr=new int[n];
	for(i=0;i<n;i++){
		cout<<"enter integer "<<i+1<<endl;
		cin>>*(arr+i);
			}
		int sum=0;
		float avg;
		int max=*arr;
		int min=*arr;
		for(i=0;i<n;i++){
			sum+=*(arr+i);
			if(*(arr+i)>max){
				max=*(arr+i);
				
			}
			if(*(arr+i)<min){
				min=*(arr+i);
				
			}
		}
		avg=sum/n;
		cout<<"Sum:"<<sum<<endl;
		cout<<"Average:"<<avg<<endl;
		cout<<"Maximum:"<<max<<endl;
		cout<<"Minimum:"<<min<<endl;


    delete [] arr;
}
