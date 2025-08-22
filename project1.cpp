// An Digital Calculater.....
#include<iostream>
#include<cmath>
#include<string.h>
using namespace std;

class calculator
{
    public:
    float num1,num2;

    void calc()
    {
        cout<<"Enter First Number";
        cin>>num1;
        cout<<"Enter Second Number";
        cin>>num2;
    }
    void add()
    {
        cout<<"The Addition of "<< num1 << " and " << num2 << " is : "<<num1+num2<<endl;
    }
    void sub()
    {
        cout<<"The Substraction of "<< num1 <<" and "<< num2 <<" is : "<<num1-num2<<endl;
    }
    void mult()
    {
        cout<<"The Multiplication of " << num1 << " and " << num2 << " is : "<<num1*num2<<endl;
    }
    void div()
    {
        if(num2==0)
        {
            cout<<"INFINITE"<<endl;
        }
        else
        {
            cout<<"The Division of " << num1 << " and " << num2 << " is :"<<num1/num2<<endl;
        }
    }
    void fact()
    {
        cout<<"Enter the Number You want the Factorial: "<<endl;
        int n;
        cin>>n;
        int fact=1;
        for(int i=1;i<=n;i++){
            fact=fact*i;
        }
        cout<<"The Factorial of the " << n << " is: "<<fact<<endl;
    }
    void power()
    {
        cout<<"Enter the Base and Exponent: "<<endl;
        double b,e;
        cin>>e>>b;
        double power= pow(b,e);
        cout<<"The Solution for Base "<<b<<" and Exponent "<<e<<" is :"<<power<<endl;

    }
    void square()
    {
        cout<<"Enter the Number you want the Square of :"<<endl;
        double b;
        cin>>b;
        double power= pow(b,2);
        cout<<"The Square of "<<b<<" is :"<<power<<endl;
    }
    void cube()
    {
           cout<<"Enter the Number you want the Cube of :"<<endl;
        double b;
        cin>>b;
        double power= pow(b,3);
        cout<<"The Cube of "<<b<<" is :"<<power<<endl;
    }
    void squareroot()
    {
        cout<<"Enter the Number You want to Square root of :"<<endl;
        double g;
        cin>>g;
        double squareroot = sqrt(g);
        cout<<"The square root of "<<g<<" is "<<squareroot<<endl;

    }
};
int main()
{
    cout<<ends<<"If You Want Access This Digital Calculator Please Login"<<endl;
    string username;
    int pwd;
    cout<<"Enter UserName :"<<endl;
    cin>>username;
    cout<<"Enter Password: "<<endl;
    cin>>pwd;
    if(username =="Tarun" && pwd == 1010){
    
    int option;
    calculator c;
    cout<<ends<<"Hello! Everyone Welcome to the Digital Calculator, Develoved by Tarun Gupta"<<endl;
    cout<<"******Press 0 to Quit the Program******"<<endl;
    cout<<"Enter 1 For Addition "<<endl;
    cout<<"Enter 2 For Substraction "<<endl;
    cout<<"Enter 3 For Multiplication "<<endl;
    cout<<"Enter 4 For Division "<<endl;
    cout<<"Enter 5 For Factorial "<<endl;
    cout<<"Enter 6 For Power "<<endl;
    cout<<"Enter 7 For Square "<<endl;
    cout<<"Enter 8 For Cube "<<endl;
    cout<<"Enter 9 For SquareRoot "<<endl;
    cout<<endl;

    while(1)
    {
    
        cout<<"Enter Your Option: ";
        cin>>option;
        
        switch(option)
        {
            case 1:
            c.calc();
            c.add();
            break;
             case 2:
            c.calc();
            c.sub();
            break;
             case 3:
            c.calc();
            c.mult();
            break;
             case 4:
            c.calc();
            c.div();
            break;
             case 5:
            c.fact();
            break;
             case 6:
            c.power();
            break;
             case 7:
            c.square();
            break;
             case 8:
            c.cube();
            break;
             case 9:
            c.squareroot();
            break;
             case 0:
            exit(0);
            break;
            default:
            {
                cout<<"Invailid Option !......";
                break;
            }

        }
    }
    
    }
    else{
        cout<<"Invaild UserName and Password !....."<<endl;
        cout<<"You Can't Access This Digital Calculator  ......";
    }

}