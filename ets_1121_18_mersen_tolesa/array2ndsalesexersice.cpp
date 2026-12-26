#include<iostream>
using namespace std;
int main(){
float sales[5][3] ={120,90,100,110,70,95,80,160,55,120,130,105,75,80,200};
cout <<"elements of the firs sales: " <<endl;
for(int i=0; i<5; i++  ){
cout << "row" << i+1<<"elements: " ;
for(int j=0; j<3; j++)
{
    cout << sales[i][j]<< ",";
}
cout<<"\b"<<endl;
}

float marks[][5] ={{35.5,60.5},
                     {93,80.5,45},
                     {70.5},
                     {68.4,90,80.5, 63,80},
                     {75,60.5,60 } };
cout <<"elements of the students marks: " <<endl;
for(int i=0; i<5; i++){
cout << "row" << i+1<<"elements: " ;
for(int j=0; j<5; j++)
{
    cout << marks[i][j]<< ",";
}
cout<<"\b"<<endl;
}
float rainfall[][10] ={{120,90,100,110,70,95},
                     {80,160,55,120},
                     {130,105,75,80,200},
                     {35.5,60.5} };
cout <<"elements of the rainfall: " <<endl;
for(int i=0; i<4; i++){
cout << "row" << i+1<<"elements: " ;
for(int j=0; j<10; j++)
{
    cout << rainfall[i][j]<< ",";
}
cout<<"\b"<<endl;
}
float games[4][10] = {};
cout <<"elements of the  games: " <<endl;
for(int i=0; i<4; i++  ){
cout << "row" << i+1<<"elements: " ;
for(int j=0; j<10; j++)
{
    cout << games[i][j]<< ",";
}
cout<<"\b"<<endl;
}
float fitness[4][7] = {};
cout <<"elements of the fitness : " <<endl;
for(int i=0; i<4; i++  ){
cout << "row" << i+1<<"elements: " ;
for(int j=0; j<7; j++)
{
    cout << fitness[i][j]<< ",";
}
cout<<"\b"<<endl;
}

return 0;
}