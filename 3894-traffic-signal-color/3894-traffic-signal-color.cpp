class Solution {
public:
    string trafficSignal(int timer) {


string a="Green";
string b="Orange";
string c="Red";

        if(timer==0)
        {
            return a; 
        }

        else if(timer==30)
        {
            return b;
        }
        else if(timer>30 && timer<=90){
            return c;
        }
        else
        {
            return "Invalid";
        }
    }
};