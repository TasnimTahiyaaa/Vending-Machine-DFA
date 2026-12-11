#include <bits/stdc++.h>
using namespace std;


int main(){
    cout<< "Vending Machine Automata\n";
    cout<< "Alphabets, ∑ = {A20, A30, A40, 10, 20, 50, 100}\n";
    while(1){
    string x,y;
    cout<< "\n\nStart.....(Press y to exit.)\n\n";

    cout<< "State: Q0\n";
    cout<< "Select item (A20/A30/A40): ";
    getline(cin,x);
    if(x=="A20" || x=="a20"){
        cout<< "State: Qa20\n";
        cout<< "Insert Money(10/20/50/100): ";
        getline(cin,x);
        if(x== "10"){
            cout<< "State: Qr10\n";
            cout<< "10 taka remaining.\n";
            cout<< "Insert Money(10/20/50/100): ";
            getline(cin,x);
            if(x=="10"){
                cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
            }
            else if(x=="20"){
                cout<< "State: Qre10\n";
                cout<< "Item delivered. 10 taka returned. System Reset.";
                continue;
            }
            else if(x=="50"){
                cout<< "State: Qre40\n";
                cout<< "Item delivered. 40 taka returned. System Reset.";
                continue;
            }
            else if(x=="100"){
                cout<< "State: Qre90\n";
                cout<< "Item delivered. 90 taka returned. System Reset.";
                continue;
            }
            else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="20"){
            cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
        }
        else if(x=="50"){
            cout<< "State: Qre30\n";
                cout<< "Item delivered. 30 taka returned. System Reset.";
                continue;
        }
        else if(x=="100"){
            cout<< "State: Qre80\n";
                cout<< "Item delivered. 80 taka returned. System Reset.";
                continue;
        }
        else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
    }
    else if(x=="A30" || x=="a30"){
        cout<< "State: Qa30\n";
        cout<< "Insert Money(10/20/50/100): ";
        getline(cin,x);
        if(x=="10"){
            cout<< "State: Qa20\n";
        cout<< "Insert Money(10/20/50/100): ";
        getline(cin,x);
        if(x== "10"){
            cout<< "State: Qr10\n";
            cout<< "10 taka remaining.\n";
            cout<< "Insert Money(10/20/50/100): ";
            getline(cin,x);
            if(x=="10"){
                cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
            }
            else if(x=="20"){
                cout<< "State: Qre10\n";
                cout<< "Item delivered. 10 taka returned. System Reset.";
                continue;
            }
            else if(x=="50"){
                cout<< "State: Qre40\n";
                cout<< "Item delivered. 40 taka returned. System Reset.";
                continue;
            }
            else if(x=="100"){
                cout<< "State: Qre90\n";
                cout<< "Item delivered. 90 taka returned. System Reset.";
                continue;
            }
            else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="20"){
            cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
        }
        else if(x=="50"){
            cout<< "State: Qre30\n";
                cout<< "Item delivered. 30 taka returned. System Reset.";
                continue;
        }
        else if(x=="100"){
            cout<< "State: Qre80\n";
                cout<< "Item delivered. 80 taka returned. System Reset.";
                continue;
        }
        else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="20"){
            cout<< "State: Qr10\n";
            cout<< "10 taka remaining.\n";
            cout<< "Insert Money(10/20/50/100): ";
            getline(cin,x);
            if(x=="10"){
                cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
            }
            else if(x=="20"){
                cout<< "State: Qre10\n";
                cout<< "Item delivered. 10 taka returned. System Reset.";
                continue;
            }
            else if(x=="50"){
                cout<< "State: Qre40\n";
                cout<< "Item delivered. 40 taka returned. System Reset.";
                continue;
            }
            else if(x=="100"){
                cout<< "State: Qre90\n";
                cout<< "Item delivered. 90 taka returned. System Reset.";
                continue;
            }
            else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="50"){
            cout<< "State: Qre20\n";
                cout<< "Item delivered. 20 taka returned. System Reset.";
                continue;
        }
        else if(x=="100"){
            cout<< "State: Qre70\n";
                cout<< "Item delivered. 70 taka returned. System Reset.";
                continue;
        }
        else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
    }
    else if(x=="A40" || x== "a40"){
        cout<< "State: Qa40\n";
        cout<< "Insert Money(10/20/50/100): ";
        getline(cin,x);
        if(x=="10"){
            cout<< "State: Qa30\n";
        cout<< "Insert Money(10/20/50/100): ";
        getline(cin,x);
        if(x=="10"){
            cout<< "State: Qa20\n";
        cout<< "Insert Money(10/20/50/100): ";
        getline(cin,x);
        if(x== "10"){
            cout<< "State: Qr10\n";
            cout<< "10 taka remaining.\n";
            cout<< "Insert Money(10/20/50/100): ";
            getline(cin,x);
            if(x=="10"){
                cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
            }
            else if(x=="20"){
                cout<< "State: Qre10\n";
                cout<< "Item delivered. 10 taka returned. System Reset.";
                continue;
            }
            else if(x=="50"){
                cout<< "State: Qre40\n";
                cout<< "Item delivered. 40 taka returned. System Reset.";
                continue;
            }
            else if(x=="100"){
                cout<< "State: Qre90\n";
                cout<< "Item delivered. 90 taka returned. System Reset.";
                continue;
            }
            else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="20"){
            cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
        }
        else if(x=="50"){
            cout<< "State: Qre30\n";
                cout<< "Item delivered. 30 taka returned. System Reset.";
                continue;
        }
        else if(x=="100"){
            cout<< "State: Qre80\n";
                cout<< "Item delivered. 80 taka returned. System Reset.";
                continue;
        }
        else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="20"){
            cout<< "State: Qr10\n";
            cout<< "10 taka remaining.\n";
            cout<< "Insert Money(10/20/50/100): ";
            getline(cin,x);
            if(x=="10"){
                cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
            }
            else if(x=="20"){
                cout<< "State: Qre10\n";
                cout<< "Item delivered. 10 taka returned. System Reset.";
                continue;
            }
            else if(x=="50"){
                cout<< "State: Qre40\n";
                cout<< "Item delivered. 40 taka returned. System Reset.";
                continue;
            }
            else if(x=="100"){
                cout<< "State: Qre90\n";
                cout<< "Item delivered. 90 taka returned. System Reset.";
                continue;
            }
            else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="50"){
            cout<< "State: Qre20\n";
                cout<< "Item delivered. 20 taka returned. System Reset.";
                continue;
        }
        else if(x=="100"){
            cout<< "State: Qre70\n";
                cout<< "Item delivered. 70 taka returned. System Reset.";
                continue;
        }
        else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="20"){
            cout<< "State: Qa20\n";
        cout<< "Insert Money(10/20/50/100): ";
        getline(cin,x);
        if(x== "10"){
            cout<< "State: Qr10\n";
            cout<< "10 taka remaining.\n";
            cout<< "Insert Money(10/20/50/100): ";
            getline(cin,x);
            if(x=="10"){
                cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
            }
            else if(x=="20"){
                cout<< "State: Qre10\n";
                cout<< "Item delivered. 10 taka returned. System Reset.";
                continue;
            }
            else if(x=="50"){
                cout<< "State: Qre40\n";
                cout<< "Item delivered. 40 taka returned. System Reset.";
                continue;
            }
            else if(x=="100"){
                cout<< "State: Qre90\n";
                cout<< "Item delivered. 90 taka returned. System Reset.";
                continue;
            }
            else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="20"){
            cout<< "State: Qaccept\n";
                cout<< "Item delivered. System Reset.";
                continue;
        }
        else if(x=="50"){
            cout<< "State: Qre30\n";
                cout<< "Item delivered. 30 taka returned. System Reset.";
                continue;
        }
        else if(x=="100"){
            cout<< "State: Qre80\n";
                cout<< "Item delivered. 80 taka returned. System Reset.";
                continue;
        }
        else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
        }
        else if(x=="50"){
            cout<< "State: Qre10\n";
                cout<< "Item delivered. 10 taka returned. System Reset.";
                continue;
        }
        else if(x=="100"){
            cout<< "State: Qre60\n";
                cout<< "Item delivered. 60 taka returned. System Reset.";
                continue;
        }
        else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
    }
    else if(x=="y") break;
    else{
                cout<< "State: Qrej\n";
                cout<< "Invalid Input. System Reset.";
                continue;
            }
    }
 return 0;
}
