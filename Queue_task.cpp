#include<iostream>
using namespace std;

class Queue
{
	private:
		int *arr;
		int capacity;
		int rearIdx;
		int frontIdx;
		
	 Queue(int size)
	 {
	 	if (size==capacity)
	 	{
	 		arr=new int [capacity];
	 		
		 }
	 }
	 ~Queue()
	 {
	 	delete []arr;
	 	
	 }
	 bool isempty()
	 {
	 	return -1;
	 	
	 }
	 bool isfull()
	 {
	 	return rear==capacity-1;
	 }
	 void enqueue(int value)
	 {
	 	if(isfull)
	 	{
	 		cout<<"queue is full.overflows occurs..";
	 		
		 }
		 if(front==-1)
		 {
		 	front =0;
		 	arr[++rear]=value;
		 	
		 }
	 }
	 void dequeue()
	 {
	 	if(isempty())
	 	{
	 		cout<<"queue underflow...";
	 		return -1;
	 		
		 }
		 int val=arr[front];
		 if(front==rear){
		 	front=rear=-1;
		 	
		 }
		 else
		 {
		 	front++;
		 	
		 }
		 return val;
		 
		 }
		
		int size()
		{
			if(isempty())
			{
				return 0;
				return rear-front+1;
				
			}
		}
};

int main()
{
	int size1=20;
	int size2=100;
	
	
	for(int i=0;i<size1;i++)
	{
		q1.enqueue(i);
		
	}
	
}