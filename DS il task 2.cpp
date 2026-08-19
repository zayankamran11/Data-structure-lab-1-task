#include<iostream>
using namespace std;

class rectangle{
	private:
		int *width;
		int *height;
	public:
		rectangle(int w,int h){
			width=new int;
			height=new int;
			*width=w;
			*height=h;
		}
		int area(){
			return (*width)*(*height);
			
		}
		void print(int a)const{
			
			cout<<"WIdth: "<<*width<<endl;
			cout<<"Height"<<*height<<endl;
			cout<<"Area:"<<a<<endl;
			
		}
	~rectangle(){
		delete width;
		delete height;
		
	}
};
int main(){
	rectangle r(12,23);
	int area=r.area();
	r.print(area);
	
	
}
