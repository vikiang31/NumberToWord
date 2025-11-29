#include <iostream>
#include <string>
using namespace std;

string OneDigit(int n){
    if(n==1) return "one";
    if(n==2) return "two";
    if(n==3) return "three";
    if(n==4) return "four";
    if(n==5) return "five";
    if(n==6) return "six";
    if(n==7) return "seven";
    if(n==8) return "eight";
    if(n==9) return "nine";
    return "";
    
}
string Teens(int n){
    if(n==10) return "ten";
    if(n==11) return "eleven";
    if(n==12) return "twelve";
    if(n==13) return "thirteen";
    if(n==14) return "fourteen";
    if(n==15) return "fifteen";
    if(n==16) return "sixteen";
    if(n==17) return "seventeen";
    if(n==18) return "eighteen";
    if(n==19) return "nineteen";
    return "";
    
}
string TwoDigits(int n){
    if(n==2) return "twenty";
    if(n==3) return "thirty";
    if(n==4) return "forty";
    if(n==5) return "fifty";
    if(n==6) return "sixty";
    if(n==7) return "seventy";
    if(n==8) return "eighty";
    if(n==9) return "ninety";
    return "";
    
}
string NumbertoWords(int n){
    if (n==0){
        return "zero";
    }
    if(n<10){
        return OneDigit(n);
    }
    if(n<20){
        return Teens(n);
    }
    if(n<100){
        int ones= n%10;
        int tens= n/10;
        if(ones==0){
            return TwoDigits(tens);
        }
        else{
            return TwoDigits(tens) +" "+ OneDigit(ones);
        }
    }
    if(n<1000){
        int hundreds= n/100;
        int rest= n%100;
        
        if(rest == 0){
            return OneDigit(hundreds)+" hundred";
        }
        else{
            return OneDigit(hundreds)+" hundred " + NumbertoWords(rest);
        }

    }
    return "";
}
int main(){
   int n;
   cin>>n;
   
   cout<<NumbertoWords(n)<<endl;
   return 0 ;
}