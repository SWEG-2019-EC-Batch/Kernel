#include<iostream>
using namespace std;
int main()
{

  float prices[15];

  cout <<"memory addresses\n";

  for(int i=0; i<15 ; i++) 
  {
  
    cout << &prices[i] << endl;
    
  }  
  cout << " array size : " << sizeof(prices) << endl;

       cout << " array size : " << sizeof(prices[0]) << endl;

        cout << " array size : " << sizeof(prices[2]) << endl;
        const int SIZE =5;
        int age[SIZE] ={20, 18, 25, 16, 30}; //full array intialization
        cout << "Element of first array  :"; 
        for (int i=0; i<SIZE ; i++)
        cout<< age[i] << ", " << endl; 

        float weight[SIZE] ={50.5, 60.5, 70.5, 80.5, 90.5}; //full array intialization
        cout << "Element of second array  :";   
        for (int i=0; i<SIZE ; i++)
        cout<< weight[i] << ", "; 
        float height[SIZE];
        int people[SIZE];
        int section[SIZE];
}
