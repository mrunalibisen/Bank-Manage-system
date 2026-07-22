#include <iostream>

using namespace std;

class BankAccount
{
    public:
        int x,y,n;
    string fname,lname,mname,address,username,password,loginUser,loginPass,acctype;
    float balance=500;


    int choice;
    void createAccount()
    {

        cout<<"\n----Create Account----\n"<<endl;
        cout<<"First Name : ";
        cin>>fname;
        cout<<"Last Name : ";
        cin>>lname;
        cout<<"Mother Name : ";
        cin>>mname;
        cout<<"Address : ";
        cin>>address;

        cout<<"\nSelect Account Type : \n"<<endl;
        cout<<"1.Saving Account "<<endl;
        cout<<"2.Current Account "<<endl;
        cout<<"0.Back to Main Menu "<<endl;
        cin>>choice;


        switch(choice)
        {
        case 1:
          acctype="Saving Account ";
        cout<<"Create Username : ";
        cin>>username;
        cout<<"Create Password : ";
        cin>>password;
        cout<<"\nACCOUNT CREATED SUCCESSFULLY...! \n"<<endl;
            break;
        case 2:
            acctype="Current Account";
        cout<<"Create Username : ";
        cin>>username;
        cout<<"Create Password : ";
        cin>>password;
        cout<<"\nACCOUNT CREATED SUCCESSFULLY...! \n"<<endl;
            break;
        default:
            cout<<"\nThis choice is not valid\n"<<endl;
            acctype="Not set yet ";
            break;
        }
    }
    void showData()
    {
        cout<<"\n----Account Details----\n";
        cout<<"First Name : "<< fname  <<endl;
        cout<<"Last Name : "<< lname <<endl;
        cout<<"Mother Name : "<< mname <<endl;
        cout<<"Address : "<< address << endl;
        cout<<"Account Type : "<<acctype <<endl;
        cout<<"Username : "<<username<<endl;
        cout<<"Password : "<< password << endl;

    }

    void loginAcc()
    {
      /* cout<<"\nAccount Login \n"<<endl;
        cout<<"Enter Username : "<<endl;
        cin>>x;
        cout<<"Enter Password : "<<endl;
        cin>>y;
        for(int k=0;k<n;k++)
        {
            if(x==b[k].username && y==b[k].password)
            {
                cout<<"\nAccount Login Successfully...!\n"<<endl;
            }
        }

        string user,pass;
        cout<<"Enter Username : "<<endl;
        cin>>user;
        cout<<"Enter Password : "<<endl;
        cin>>pass;
        if(user==username && pass==password)*/


    }

    void checkBalance()
    {
        cout<<"\nCurrent Balance : "<<balance<<endl;
    }
    void deposit()
    {
        float amount;
        cout<<"\nCurrent Balance : "<<balance<<endl;
        cout<<"Enter Deposit Amount : ";
        cin>>amount;
        balance += amount;
        cout<<"\nCash Deposited Sucessfully...";
    }
    void withdraw()
    {
        float amount;
        cout<<"\nCurrent Balance : "<<balance<<endl;
        cout<<"Enter Withdraw Amount : ";
        cin>>amount;
        if(amount<=balance)
        {
            balance -= amount;
            cout<<"\nCash Withdraw Sucessfully...";
        }
        else
        {
            cout<<"\nInsufficient Balance ";
        }
    }
    void transfer()
    {
        float amount;
        string user;
        cout<<"\nCurrent Balance : "<<balance<<endl;
        cout<<"Enter Amount : ";
        cin>>amount;
        if(amount<=balance)
        {
            cout<<"\n Transfer To : ";
            cin>>user;
            balance -= amount ;
            cout<<"Amount Transfer Successfully...\n";
        }
        else
        {
             cout<<"\nInsufficient Balance ";
        }
    }

    void acc_info()
    {
        cout<<"\n----ACCOUNT INFO----";
        cout<<"\nAccount Type : "<<acctype<<endl;
        cout<<"\nUsername : "<<username<<endl;
        cout<<"\nPassword : \n"<<password<<endl;
        cout<<"\nFirst name : "<<fname<<endl;
        cout<<"\nLast name : "<<lname<<endl;
        cout<<"\nMother name : "<<mname<<endl;
        cout<<"\nAddress : "<<address<<endl;
    }
    void update_info()
    {
        cout<<"\nCurrent Username : "<<username<<endl;
        cout<<"\nEnter New Username : ";
        cin>>username;
        cout<<"\nUsername Updated Successfully...";
    }


};

int main()
{   int n=3;
string x,y;
    BankAccount b[n];
    int choice;

    int i=0,j=0;

    do
    {
         cout << "\n-----WELCOME TO BANK ACCOUNT SYSTEM-----\n" << endl;
         cout<<"1.CREATE NEW ACCOUNT "<<endl;
         cout<<"2.LOGIN "<<endl;
         cout<<"0.EXIT "<<endl;
         cout<<"Enter your choice : ";
         cin>>choice;

         switch(choice)
         {
           case 1:

                 b[i].createAccount();
                 i++;
           break;
           case 2:
               cout<<"Enter Username : "<<endl;
               cin>>x;
               cout<<"Enter Password : "<<endl;
               cin>>y;
               for(int k=0;k<i;k++)
            {
                if(x==b[k].username && y==b[k].password)
                {
                    cout<<"Welcome : "<<b[k].fname<<endl;
                    int ch;
                    do
                    {
                        cout<<"\n1.Check Balance ";
                        cout<<"\n2.Deposit ";
                        cout<<"\n3.Withdraw ";
                        cout<<"\n4.Transfer ";
                        cout<<"\n5.Account Info ";
                        cout<<"\n6.Update Info ";
                        cout<<"\n0.Logout ";
                        cout<<"\nChoice ";
                        cin>>ch;

                        switch(ch)
                        {
                        case 1:
                            b[i].checkBalance();
                            break;
                        case 2:
                            b[i].deposit();
                            break;
                        case 3:
                            b[i].withdraw();
                            break;
                        case 4:
                            b[i].transfer();
                            break;
                        case 5:
                            b[k].acc_info();
                            break;
                        case 6:
                            b[i].update_info();
                            break;

                        }

                          } while(ch!=0);
                }
                else
                {
                    cout<<"\nInvalid Username or Password ";
                }
                break;

            }

           case 0:
               cout<<"Thank you..." <<endl;
            break;
           default:
            cout<<"Invalid Choice...!" <<endl;
            break;
         }
     }
    while(choice!=0);

    return 0;
}
