#include<iostream>
using namespace std;
 


int main(){
    int bou;
    int age;
    int hei;
    cout<<"Enter your age: ";
    cin>>age;
    if(age<=25){
        cout<<"Enter your height: ";
        cin>>hei;
        if(hei<100){
            cout<<"Your character = Chopper";
        }else{
            if(hei<180){
                cout<<"Your character = Usopp";
            }else{
                cout<<"Enter your bounty: ";
                cin>>bou;
                if(bou>1100000000){
                    cout<<"Your character = Zoro";
                }else{
                    cout<<"Your character = Sanji";
                }
            }
        }
        
        
    }else{
        if(age>60){
            cout<<"Your character = Brook";
            
        }else{
            cout<<"Enter your bounty: ";
            cin>>bou;
            if(bou>500000000){
            cout<<"Your character = Jinbe";
            
            }else{
                cout<<"Your character = Franky";
            }
        }
    }
    }    

    
    



/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
