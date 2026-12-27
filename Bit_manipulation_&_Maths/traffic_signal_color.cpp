#include<iostream>
#include<string>
using namespace std;


string trafficSignal(int timer) {

       if(timer == 0){
        return "Green";
       } 

       if(timer == 30){
        return "Orange";
       }

       if(timer > 30 and timer  <= 90){
        return "Red";
       }

       return "Invalid";
    }

int main(){
    int timer;

    cout<<"Enter the timer value: ";
    cin>>timer;

    string color = trafficSignal(timer);
    cout<<"The traffic signal color is: "<<color<<endl;
    return 0;
}