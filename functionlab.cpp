#include <iostream>
#include <cstdlib>  
#include <ctime>    
void countdown();
void customGreeting(std::string name , int time);
int favNumber();
float averageCalc(float a,float b, float c);
int main()
{
srand(time(0));
std::string name;
int time;
//counting down from 10
countdown();
//collecting input from user
std::cout << "What is your name?" << std::endl;
std::cin >> name;
std::cout << "How many times do you want to be greeted?" << std::endl;
std::cin >> time;
customGreeting(name , time);
//favorite number variable
int favNum;
favNum = favNumber();
std::cout << "Your fav number is " << favNum << std::endl;
//average of 3 nums
float a;
float b;
float c;
float average;
std::cout << "Input 3 numbers to find the average of them!" << std::endl;
std::cin >> a;
std::cin >> b;
std::cin >> c;
average = averageCalc(a,b,c);
std::cout << "The average is " << average << std::endl;
}
void countdown(){
    for(int i = 10; i>0;i--){
        std::cout << i << std::endl;
    }
    std::cout << "Lift off!" << std::endl;
}

void customGreeting(std::string name, int time){
    for(int i = 0;i<time;i++){
        std::cout << "Hello " << name << std::endl;
    }
}
int favNumber(){
    return rand()%900;
}
float averageCalc(float a, float b , float c){
    return (a+b+c)/3;
}