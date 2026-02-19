
#include<iostream>
using namespace std;
int main()
{
    float num1,num2;
    char op;
    
    cout<<"Enter a number:";
    cin>>num1;
    
    cout<<"select any option(+,-,*,/):";
    cin>>op;
    
    cout<<"Enter a number:";
    cin>>num2;
    
    switch(op)
    {
        case'+':
            cout<<"result:"<<num1 + num2;
            break;
        
        case'-':
            cout<<"result:"<<num1 - num2;
            break;
        
        case'*':
            cout<<"result:"<<num1 * num2;
            break;
            
        case'/':
            if(num2 !=0)
            {
              cout<<"result:"<<num1 / num2;
            }
            else
            {
                cout<<"Error:division by zero is not allowed.";   
                }
           break; 
           
        default:
            cout<<"invalid option";
            break;      
        
       
      }
    
    return 0;
    
  }


