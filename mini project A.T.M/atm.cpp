//FUNCTIONALITIES in this program
// check balance
//cash withdraw
//user details
//update mobile no
#include <iostream>
#include <string>
using namespace std;


class atm
{
private:
    long int account_no;
    string name;
    int pin;
    double balance;
    string mobile_no;
public:
    void setdata(long int account,string Name,int Pin, double Balance, string mobile)
    {
        account_no= account;
        name=Name;
        pin=Pin;
        balance=Balance;
        mobile_no=mobile;
    }
    long int getaccountno()
    {
        return  account_no;
    }
    string getName()
    {
        return name;
    }
    int getPin()
    {
        return pin;
    }
    double getBalance()
    {
        return balance;
    }
    string getMobile_no()
    {
        return mobile_no;
    }
    
    void setMobile_no(string mob_previous,string new_mob_no)
    {
        if(mob_previous==new_mob_no)
        {
            mobile_no=new_mob_no;
            cout<<"successfully updated mobile no."<<endl;
        }
        else
        {
            cout<<"incorrect !!! old number"<<endl;
        }
    }
    void cashwithdraw(int amount)
    {
        if(amount>0 && amount<balance)
        {
            balance-=amount;
            cout<<"please collect your cash"<<endl;
            cout<<"available balance:"<<balance<<endl;
        }
        else
        {
            cout<<"invalid input"<<endl;
        }
    }
    
};

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main(int argc, const char * argv[]) {
    // insert code here...
    int choice=0,enter_pin;
    long int enter_account_no;
     
   // system("cls");  //to clean the screen
    
    atm user1;
    
    user1.setdata(1234567, "adarsh",1111, 45000.90, "9200232155");
    
    do
    {
       // system("cls");
        cout<<"***** welcome to atm ****"<<endl;
        cout<<" enter your account no ->"<<endl;
        cin>>enter_account_no;
        
        cout<<" enter your pin";
        cin>>enter_pin;
        
        if((enter_account_no == user1.getaccountno()) &&(enter_pin==user1.getPin()))
        {
            do {
                int amount=0;
                string oldmobile_no,newmobile_no;
                
               // system("cls");
                cout<<"**** welcome to atm ***"<<endl;
                cout<<"select option "<<endl;
                cout<<"1: check balance "<<endl;
                cout<<"2: cash withdraw "<<endl;
                cout<<"3: show user details "<<endl;
                cout<<"4: update mobile no "<<endl;
                cout<<"5: exit "<<endl;
                cin>> choice;
                
                switch(choice)
                {
                    case 1:
                        cout<<"your balance is:->"<<user1.getBalance()<<endl;
                        break;
                    case 2:
                        cout<<"enter the amount:"<<endl;
                        cin>>amount;
                        user1.cashwithdraw(amount);
                        break;
                    case 3:
                        cout<<"** user details are ***"<<endl;
                        cout<<"-> account no:"<<"["<<user1.getaccountno()<<"]"<<endl;
                        cout<<"-> name  :"<<"["<<user1.getName()<<"]"<<endl;
                        cout<<"-> balance  :"<<"["<<user1.getBalance()<<"]"<<endl;
                        cout<<"-> mobile no:"<<"["<<user1.getMobile_no()<<"]"<<endl;
                        break;
                    case 4:
                        cout<<"enter oldmobile_no"<<endl;
                        cin>>oldmobile_no;
                        cout<<"enter newmobile_no:"<<endl;
                        cin>>newmobile_no;
                        
                        user1.setMobile_no(oldmobile_no, newmobile_no);
                        break;
                    case 5:
                        exit(0);
                    default:
                        cout<<" please enter valid data !!!"<<endl;
                        
                        
                        
                        
                }
            } while (1);
            
            }
    }while(1);
    
                
                
             
                
    
    return 0;
}
